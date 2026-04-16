# Global `ms_pRemapTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8dab0` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.h:579

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pRemapTexture
// Address:  0xc8dab0
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.h:579


RwTexture * ms_pRemapTexture;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9516b0` | — | — | DATA | No |
| `0x560038` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | READ | No |
| `0x56009c` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | READ | No |
| `0x63e13c` | CObject::Render | CObject | WRITE | No |
| `0x7a5f18` | CVehicle::SetupRender | CVehicle | WRITE | No |
