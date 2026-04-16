# Global `suspendTimerValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc5b8` |
| **Type** | `uint64` |
| **Section** | `.bss` |
| **Base Type** | `qword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Timer.cpp:93

**Plate Comment:** suspendTimerValue

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: suspendTimerValue
// Address:  0xcdc5b8
// Type:     uint64
// Base type: qword
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.cpp:93


qword suspendTimerValue;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x604838` | CTimer::Resume | CTimer | READ | No |
| `0x6047e8` | CTimer::Suspend | CTimer | WRITE | No |
