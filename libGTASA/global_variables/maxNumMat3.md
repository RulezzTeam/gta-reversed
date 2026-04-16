# Global `maxNumMat3`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8eb58` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.cpp:2135

**Plate Comment:** maxNumMat3

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: maxNumMat3
// Address:  0xc8eb58
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.cpp:2135


sdword maxNumMat3;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55ebe8` | CVehicleModelInfo::FindEditableMaterialList | CVehicleModelInfo | READ | No |
| `0x55ebf4` | CVehicleModelInfo::FindEditableMaterialList | CVehicleModelInfo | WRITE | No |
