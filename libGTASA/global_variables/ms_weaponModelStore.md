# Global `ms_weaponModelStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc01360` |
| **Type** | `CStore<CWeaponModelInfo,_51>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4496 bytes |

## Comments

**EOL Comment:** ModelInfo.cpp:54

**Plate Comment:** ms_weaponModelStore

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_weaponModelStore
// Address:  0xc01360
// Type:     CStore<CWeaponModelInfo,_51>
// Size:     4496 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ModelInfo.cpp:54


CStore<CWeaponModelInfo,_51> ms_weaponModelStore;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55bfe4` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55cb18` | CModelInfo::AddWeaponModel | CModelInfo | READ | No |
| `0x55cb28` | CModelInfo::AddWeaponModel | CModelInfo | WRITE | No |
| `0x334310` | _GLOBAL__sub_I_ModelInfo.cpp | — | WRITE | No |
| `0x334324` | _GLOBAL__sub_I_ModelInfo.cpp | — | PARAM | No |
| `0x55c4c4` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c4f0` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c688` | CModelInfo::ShutDown | CModelInfo | WRITE | No |
| `0x55c4a0` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c4b4` | CModelInfo::ShutDown | CModelInfo | PARAM | No |
