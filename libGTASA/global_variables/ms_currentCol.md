# Global `ms_currentCol`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8daaa` |
| **Type** | `uint8[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.h:578

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_currentCol
// Address:  0xc8daaa
// Type:     uint8[4]
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.h:578


uint8[4] ms_currentCol;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a428` | — | — | DATA | No |
| `0x560180` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | READ | No |
| `0x5604dc` | CVehicleModelInfo::SetVehicleColour | CVehicleModelInfo | WRITE | No |
