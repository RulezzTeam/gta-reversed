# Global `ms_pLightsTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8da18` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.h:572

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pLightsTexture
// Address:  0xc8da18
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.h:572


RwTexture * ms_pLightsTexture;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951a18` | — | — | DATA | No |
| `0x653cb8` | CVehicleModelInfo::SetupCommonData | CVehicleModelInfo | WRITE | No |
| `0x5600ac` | CVehicleModelInfo::SetEditableMaterialsCB | CVehicleModelInfo | READ | No |
| `0x55de38` | CVehicleModelInfo::ShutdownLightTexture | CVehicleModelInfo | READ | No |
| `0x55de44` | CVehicleModelInfo::ShutdownLightTexture | CVehicleModelInfo | WRITE | No |
