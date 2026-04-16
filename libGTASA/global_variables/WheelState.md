# Global `WheelState`

| Property | Value |
| -------- | ----- |
| **Address** | `0xda2100` |
| **Type** | `tWheelState[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** Bike.cpp:1680

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: WheelState
// Address:  0xda2100
// Type:     tWheelState[4]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Bike.cpp:1680


tWheelState[4] WheelState;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x784264` | CBike::ProcessControl | CBike | WRITE | No |
| `0x784300` | CBike::ProcessControl | CBike | DATA | No |
| `0x784310` | CBike::ProcessControl | CBike | READ | No |
| `0x784320` | CBike::ProcessControl | CBike | WRITE | No |
| `0x784958` | CBike::ProcessControl | CBike | WRITE | No |
| `0x7849f4` | CBike::ProcessControl | CBike | DATA | No |
| `0x784a04` | CBike::ProcessControl | CBike | READ | No |
| `0x784a14` | CBike::ProcessControl | CBike | WRITE | No |
| `0x784d10` | CBike::ProcessControl | CBike | READ | No |
