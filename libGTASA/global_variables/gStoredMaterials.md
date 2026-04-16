# Global `gStoredMaterials`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8db50` |
| **Type** | `u_native[512]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4096 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.cpp:1824

**Plate Comment:** gStoredMaterials

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gStoredMaterials
// Address:  0xc8db50
// Type:     u_native[512]
// Size:     4096 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.cpp:1824


u_native[512] gStoredMaterials;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5603f0` | CVehicleModelInfo::ResetEditableMaterials | CVehicleModelInfo | READ | No |
| `0x5603c4` | CVehicleModelInfo::SetEditableMaterials | CVehicleModelInfo | DATA | No |
| `0x5603dc` | CVehicleModelInfo::SetEditableMaterials | CVehicleModelInfo | WRITE | No |
