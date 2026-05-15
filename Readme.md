# 📦 Marvellous Character Device Driver

## 🧠 Overview

This project implements a **Linux Character Device Driver** that enables communication between **user space** and **kernel space** using standard file operations like `open`, `read`, `write`, and `close`.

The driver dynamically creates a device file in `/dev/` and allows users to send and receive data using standard Linux commands.

---

## 🚀 Features

* Dynamic **major number allocation**
* Automatic `/dev` file creation using:

  * `class_create()`
  * `device_create()`
* Supports:

  * `open()`
  * `read()`
  * `write()`
  * `release()`
* Safe data transfer using:

  * `copy_from_user()`
  * `copy_to_user()`
* Kernel logging using `printk()`

---

## 📂 Device Details

* **Device Name:** `/dev/marvellous_driver`
* **Class Name:** `marvellous_class`
* **Buffer Size:** 256 bytes

---

## ⚙️ How It Works

```text
User Space (echo/cat)
        ↓
/dev/marvellous_driver
        ↓
Kernel Driver (file_operations)
        ↓
Kernel Buffer (message[])
```

---

## 🛠️ Build Instructions

### 1.  Compile

```bash
make
```

---

## ▶️ Usage

### 1. Insert Module

```bash
sudo insmod driver.ko
```

---

### 2. Check Device

```bash
ls /dev/marvellous_driver
```

---

### 3. Write to Device

```bash
echo "Hello Kernel" > /dev/marvellous_driver
```

---

### 4. Read from Device

```bash
cat /dev/marvellous_driver
```

---

### 5. Check Logs

```bash
dmesg | tail
```

---

### 6. Remove Module

```bash
sudo rmmod driver
```

---

## 🧩 Code Structure

| Component       | Description                          |
| --------------- | ------------------------------------ |
| `char_init()`   | Initializes driver, registers device |
| `char_exit()`   | Cleans up driver                     |
| `dev_open()`    | Handles open system call             |
| `dev_read()`    | Sends data to user                   |
| `dev_write()`   | Receives data from user              |
| `dev_release()` | Handles close                        |

---

## 🔐 Important Concepts Used

* Character Device Drivers
* Major & Minor Numbers
* `file_operations` structure
* User-Kernel communication
* Memory safety (`copy_from_user`, `copy_to_user`)

---

## 📜 License

GPL License (required for Linux Kernel Modules)

---

