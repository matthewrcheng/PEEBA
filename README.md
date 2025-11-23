# Personal Execution & Environment Background Assistant (PEEBA)

## Features

### Clipboard Manager

- Stores last N entries
- Quick-paste via hotkeys or GUI

### Window/Desktop Manager

- Launch predefined apps
- Move apps to specific monitor/position

### Task Launcher

- Hotkeys or GUI buttons to run scripts, websites, or open folders
- GUI for browsing tasks and triggering them

### Personal Analytics Tracking

### Smart Reminders

## Goals

- Runs in background
- Lightweight performance and storage
- Centralized utility for clipboard history, launching programs, managing windows, usage pattern tracking, and alerts
- Highly configurable

## Architecture

### Implementation

High-level:
- Core process with small memory
- Clipboard service
- Window/Desktop service
- Task launcher service
- Storage layer
- Analytics/telemetry service
- GUI

Run modes:
- Background (tray icon)
- Config/GUI mode (small window)

### Core process
### Clipboard
### Window/Desktop
### Task
### Storage
### Analytics
### GUI

Windows APIs & concepts

Clipboard: AddClipboardFormatListener (preferred) or poll with OpenClipboard / GetClipboardData.
Global hotkeys: RegisterHotKey (Win32) or libraries that wrap it.
Window management: EnumWindows, GetWindowThreadProcessId, GetWindowText, SetWindowPos, MoveWindow, SetWindowPlacement.
Active window / app usage: GetForegroundWindow + GetWindowThreadProcessId → get process name.
Idle detection: GetLastInputInfo.
Notifications: Windows Toast Notifications (WinRT) or win10toast for Python.
Autostart: add to registry HKCU\Software\Microsoft\Windows\CurrentVersion\Run or create scheduled task.