# Global `IsAndroidPaused`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc5c` |
| **Type** | `int` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ANDMain.cpp:113

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: IsAndroidPaused
// Address:  0x95dc5c
// Type:     int
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ANDMain.cpp:113

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

int IsAndroidPaused = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950770` | — | — | DATA | No |
| `0x42ad20` | NVEventAccelerometerEvent | — | READ | No |
| `0x41a644` | thread_function | — | READ | No |
| `0x367b54` | GraphicsThread | — | READ | No |
| `0x367b60` | GraphicsThread | — | READ | No |
| `0x367b70` | GraphicsThread | — | READ | No |
| `0x41fda8` | OS_SystemCheckPause | — | READ | No |
| `0x41fdcc` | OS_SystemCheckPause | — | READ | No |
| `0x41fde8` | OS_SystemCheckPause | — | READ | No |
| `0x41ef5c` | SetAndroidPaused | — | WRITE | No |
| `0x41ef4c` | AndroidPaused | — | READ | No |
| `0x41f0ec` | NVEventAppMain | — | READ | No |
| `0x41f0e0` | NVEventAppMain | — | READ | No |
| `0x41ef70` | AndroidPause | — | WRITE | No |
| `0x41f378` | NVEventAppMain | — | READ | No |
| `0x41e7a8` | ProcessEvents | — | READ | No |
| `0x41eab8` | ProcessEvents | — | READ | No |
| `0x41e95c` | ProcessEvents | — | READ | No |
| `0x41e974` | ProcessEvents | — | WRITE | No |
| `0x41e930` | ProcessEvents | — | READ | No |
| `0x41e948` | ProcessEvents | — | WRITE | No |
