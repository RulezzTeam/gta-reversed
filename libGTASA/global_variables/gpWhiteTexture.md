# Global `gpWhiteTexture`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8db38` |
| **Type** | `RwTexture *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** VehicleModelInfo.cpp:97

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gpWhiteTexture
// Address:  0xc8db38
// Type:     RwTexture *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  VehicleModelInfo.cpp:97


RwTexture * gpWhiteTexture;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950d58` | — | — | DATA | No |
| `0x560888` | CVehicleModelInfo::SetEnvironmentMapCB | CVehicleModelInfo | READ | No |
| `0x560790` | CVehicleModelInfo::LoadEnvironmentMaps | CVehicleModelInfo | READ | No |
| `0x5607ac` | CVehicleModelInfo::LoadEnvironmentMaps | CVehicleModelInfo | WRITE | No |
| `0x5607d4` | CVehicleModelInfo::ShutdownEnvironmentMaps | CVehicleModelInfo | READ | No |
| `0x5607e4` | CVehicleModelInfo::ShutdownEnvironmentMaps | CVehicleModelInfo | WRITE | No |
