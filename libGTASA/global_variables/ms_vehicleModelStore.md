# Global `ms_vehicleModelStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc041b8` |
| **Type** | `CStore<CVehicleModelInfo,_212>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 362952 bytes |

## Comments

**EOL Comment:** ModelInfo.cpp:56

**Plate Comment:** ms_vehicleModelStore

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_vehicleModelStore
// Address:  0xc041b8
// Type:     CStore<CVehicleModelInfo,_212>
// Size:     362952 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ModelInfo.cpp:56


CStore<CVehicleModelInfo,_212> ms_vehicleModelStore;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55bff4` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55cbd0` | CModelInfo::AddVehicleModel | CModelInfo | READ | No |
| `0x55cbe0` | CModelInfo::AddVehicleModel | CModelInfo | WRITE | No |
| `0x3343a0` | _GLOBAL__sub_I_ModelInfo.cpp | — | WRITE | No |
| `0x3343b4` | _GLOBAL__sub_I_ModelInfo.cpp | — | PARAM | No |
| `0x55c54c` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c578` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c6c0` | CModelInfo::ShutDown | CModelInfo | WRITE | No |
