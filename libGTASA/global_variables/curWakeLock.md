# Global `curWakeLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc68` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ANDMain.cpp:517

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: curWakeLock
// Address:  0x95dc68
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ANDMain.cpp:517

// Raw bytes (hex): 01
// Decoded value:   True

bool curWakeLock = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950290` | — | — | DATA | No |
| `0x41fd10` | OS_ScreenSetWakeLock | — | READ | No |
| `0x41fd28` | OS_ScreenSetWakeLock | — | WRITE | No |
