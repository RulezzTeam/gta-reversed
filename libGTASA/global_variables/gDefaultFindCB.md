# Global `gDefaultFindCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8db48` |
| **Type** | `RwTextureCallBackFind` |
| **Section** | `.bss` |
| **Base Type** | `_func_RwTexture_ptr_RwChar_ptr *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.cpp:592

**Plate Comment:** gDefaultFindCB

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gDefaultFindCB
// Address:  0xc8db48
// Type:     RwTextureCallBackFind
// Base type: _func_RwTexture_ptr_RwChar_ptr *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.cpp:592


_func_RwTexture_ptr_RwChar_ptr * gDefaultFindCB;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55df18` | CVehicleModelInfo::UseCommonVehicleTexDicationary | CVehicleModelInfo | WRITE | No |
| `0x55df38` | CVehicleModelInfo::StopUsingCommonVehicleTexDicationary | CVehicleModelInfo | READ | No |
| `0x55df44` | CVehicleModelInfo::StopUsingCommonVehicleTexDicationary | CVehicleModelInfo | WRITE | No |
