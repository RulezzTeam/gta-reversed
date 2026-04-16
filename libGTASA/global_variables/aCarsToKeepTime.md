# Global `aCarsToKeepTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76870` |
| **Type** | `UInt32[2]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** carctrl.cpp:126

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aCarsToKeepTime
// Address:  0xa76870
// Type:     UInt32[2]
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.cpp:126


UInt32[2] aCarsToKeepTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bae8` | — | — | DATA | No |
| `0x4becb4` | CCarCtrl::RegisterVehicleOfInterest | CCarCtrl | READ | No |
| `0x4becf8` | CCarCtrl::RegisterVehicleOfInterest | CCarCtrl | WRITE | No |
| `0x4beda8` | CCarCtrl::PruneVehiclesOfInterest | CCarCtrl | READ | No |
