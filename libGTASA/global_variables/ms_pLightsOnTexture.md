# Global `ms_pLightsOnTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8da20` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.h:573

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pLightsOnTexture
// Address:  0xc8da20
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.h:573


RwTexture * ms_pLightsOnTexture;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e440` | — | — | DATA | No |
| `0x653cd0` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | WRITE | No |
| `0x5602c8` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | READ | No |
| `0x55de50` | CVehicleModelInfo::ShutdownLightTexture | CVehicleModelInfo | READ | No |
| `0x55de5c` | CVehicleModelInfo::ShutdownLightTexture | CVehicleModelInfo | WRITE | No |
