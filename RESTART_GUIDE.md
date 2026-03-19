# Guide to Delete All Data and Restart Server

This guide explains how to completely reset MRBS (clear all data and restart the server).

## Method 1: Docker (Recommended for Development)

### Quick Reset (1 command)
```bash
cd docker_app
docker-compose down -v && docker-compose up -d
```

This stops containers and removes volumes (database data) in one go, then restarts fresh.

### Step-by-Step Reset

#### 1. Stop the containers
```bash
cd docker_app
docker-compose down
```

#### 2. Delete all persisted volumes (database data)
```bash
docker volume prune -f
```

This removes all unused Docker volumes, including the database data.

#### 3. Rebuild images (optional, but recommended for clean slate)
```bash
cd docker_app
docker-compose build --no-cache
```

#### 4. Start fresh containers
```bash
cd docker_app
docker-compose up -d
```

#### 5. Verify containers are running
```bash
docker-compose ps
```

You should see three containers:
- `docker_app-db-1` (MySQL database)
- `docker_app-www-1` (Apache + PHP)
- `docker_app-phpmyadmin-1` (phpMyAdmin)

### Access the Fresh Installation

- **MRBS**: http://localhost:8080
- **phpMyAdmin**: http://localhost:8888 (Login: `mrbs:mrbs`)

On first visit to MRBS, you'll be prompted to create an admin user.

---

## Method 2: Manual Setup (Linux/Unix)

### 1. Stop the web server (if running)
```bash
sudo systemctl stop apache2
# or nginx
sudo systemctl stop nginx
```

### 2. Drop and recreate the database
```bash
# MySQL
mysqladmin -u root -p drop mrbs
mysqladmin -u root -p create mrbs

# PostgreSQL
sudo -u postgres dropdb mrbs
sudo -u postgres createdb -E UTF8 -T template0 mrbs
```

### 3. Recreate tables
```bash
# MySQL
mysql mrbs < tables.my.sql

# PostgreSQL
psql -a -f tables.pg.sql mrbs
```

### 4. Restart the web server
```bash
sudo systemctl start apache2
# or nginx
sudo systemctl start nginx
```

### 5. Clear any cached data
Delete temporary files (if applicable):
```bash
rm -rf /tmp/php-* /var/tmp/php-*
```

---

## Method 3: Using Database Admin Tools

### phpMyAdmin (easiest for beginners)

1. Open phpMyAdmin in your browser
2. Select the `mrbs` database from the left sidebar
3. Click the "Operations" tab
4. Scroll to "Delete data or table" section
5. Click "Drop" to delete the database
6. Create a new database named `mrbs`
7. Import the SQL schema file:
   - Navigate to "Import" tab
   - Upload or paste the contents of `tables.my.sql` or `tables.pg.sql`

---

## Warnings & Notes

⚠️ **Important:**
- **These operations are PERMANENT** - deleted data cannot be recovered without backups
- Always **backup your database** before deleting data on production systems
- For Docker: `docker volume prune -f` removes ALL unused volumes, not just MRBS data
- For manual setup: Ensure you have proper permissions and have stopped the web server

📝 **Data Freshness:**
- After restart, MRBS will be in a completely fresh state
- You'll need to:
  1. Create an admin user
  2. Create Areas
  3. Create Rooms
  4. Create booking entries (if needed for testing)

---

## Quick Reference Commands

### Docker
```bash
# Full reset
cd docker_app && docker-compose down -v && docker-compose up -d

# Just restart without deleting data
cd docker_app && docker-compose restart

# Stop everything
cd docker_app && docker-compose down

# View logs
cd docker_app && docker-compose logs www

# View database logs
cd docker_app && docker-compose logs db
```

### Database Inspection
```bash
# Connect to MySQL directly from Docker
docker-compose exec db mysql -u mrbs -pmrbs mrbs

# View phpMyAdmin
# Go to: http://localhost:8888
# Login: mrbs / mrbs
```

---

## Troubleshooting

### Containers won't start
```bash
# Check container status
docker-compose ps

# View error logs
docker-compose logs

# Force remove containers and restart
docker-compose down
docker system prune -f
docker-compose up -d
```

### Database connection errors
```bash
# Verify containers are running
docker-compose ps

# Restart just the database
docker-compose restart db

# Wait a few seconds and try again
sleep 5
```

### Port already in use
```bash
# Find what's using the port
netstat -ano | findstr :8080

# Stop the process or change the port in docker-compose.yml
```

