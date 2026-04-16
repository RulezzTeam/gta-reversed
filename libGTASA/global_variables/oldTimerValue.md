# Global `oldTimerValue`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc5b0` |
| **Type** | `uint64` |
| **Section** | `.bss` |
| **Base Type** | `qword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** Timer.cpp:92

**Plate Comment:** oldTimerValue

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: oldTimerValue
// Address:  0xcdc5b0
// Type:     uint64
// Base type: qword
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Timer.cpp:92


qword oldTimerValue;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6048a0` | CTimer::GetCurrentTimeInCycles | CTimer | READ | No |
| `0x60449c` | CTimer::Initialise | CTimer | WRITE | No |
| `0x6045a0` | CTimer::Update | CTimer | READ | No |
| `0x6045dc` | CTimer::Update | CTimer | WRITE | No |
| `0x604840` | CTimer::Resume | CTimer | READ | No |
| `0x60484c` | CTimer::Resume | CTimer | WRITE | No |
