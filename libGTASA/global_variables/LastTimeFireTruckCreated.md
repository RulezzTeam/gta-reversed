# Global `LastTimeFireTruckCreated`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa76840` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** carctrl.h:139

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LastTimeFireTruckCreated
// Address:  0xa76840
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  carctrl.h:139


dword LastTimeFireTruckCreated;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a4e0` | — | — | DATA | No |
| `0x4aab80` | CCarCtrl::Init | CCarCtrl | WRITE | No |
| `0x4adc9c` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | READ | No |
| `0x4adcc4` | CCarCtrl::GenerateEmergencyServicesCar | CCarCtrl | WRITE | No |
