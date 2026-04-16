# Global `maxNumMat4`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8eb5c` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.cpp:2136

**Plate Comment:** maxNumMat4

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: maxNumMat4
// Address:  0xc8eb5c
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.cpp:2136


sdword maxNumMat4;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55ebfc` | CVehicleModelInfo::FindEditableMaterialList | CVehicleModelInfo | READ | No |
| `0x55ec08` | CVehicleModelInfo::FindEditableMaterialList | CVehicleModelInfo | WRITE | No |
