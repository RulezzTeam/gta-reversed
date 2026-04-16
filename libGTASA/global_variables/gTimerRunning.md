# Global `gTimerRunning`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcdc5ac` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** gTimerRunning

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gTimerRunning
// Address:  0xcdc5ac
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 gTimerRunning;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x604900` | CTimer::Stop | CTimer | WRITE | No |
| `0x604460` | CTimer::Initialise | CTimer | WRITE | No |
| `0x6044f8` | CTimer::Update | CTimer | WRITE | No |
| `0x6044ac` | CTimer::Shutdown | CTimer | WRITE | No |
| `0x6047f8` | CTimer::Resume | CTimer | READ | No |
| `0x6047a8` | CTimer::Suspend | CTimer | READ | No |
