# Global `pMatFxIdentityFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8eb68` |
| **Type** | `RwFrame *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.cpp:2569

**Plate Comment:** pMatFxIdentityFrame

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pMatFxIdentityFrame
// Address:  0xc8eb68
// Type:     RwFrame *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.cpp:2569


RwFrame * pMatFxIdentityFrame;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x560868` | CVehicleModelInfo::SetEnvironmentMapCB | CVehicleModelInfo | READ | No |
| `0x5607e0` | CVehicleModelInfo::ShutdownEnvironmentMaps | CVehicleModelInfo | READ | No |
| `0x5607f4` | CVehicleModelInfo::ShutdownEnvironmentMaps | CVehicleModelInfo | WRITE | No |
| `0x55e1d0` | CVehicleModelInfo::SetClump | CVehicleModelInfo | READ | No |
| `0x55e1fc` | CVehicleModelInfo::SetClump | CVehicleModelInfo | WRITE | No |
| `0x55e210` | CVehicleModelInfo::SetClump | CVehicleModelInfo | READ | No |
| `0x55e218` | CVehicleModelInfo::SetClump | CVehicleModelInfo | READ | No |
| `0x55e350` | CVehicleModelInfo::SetRenderPipelines | CVehicleModelInfo | READ | No |
| `0x55e37c` | CVehicleModelInfo::SetRenderPipelines | CVehicleModelInfo | WRITE | No |
| `0x55e390` | CVehicleModelInfo::SetRenderPipelines | CVehicleModelInfo | READ | No |
| `0x55e398` | CVehicleModelInfo::SetRenderPipelines | CVehicleModelInfo | READ | No |
