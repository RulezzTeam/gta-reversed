# Global `ms_lodTimeModelStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc01308` |
| **Type** | `CStore<CLodTimeModelInfo,_1>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 88 bytes |

## Comments

**EOL Comment:** ModelInfo.cpp:53

**Plate Comment:** ms_lodTimeModelStore

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_lodTimeModelStore
// Address:  0xc01308
// Type:     CStore<CLodTimeModelInfo,_1>
// Size:     88 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ModelInfo.cpp:53


CStore<CLodTimeModelInfo,_1> ms_lodTimeModelStore;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55bfd8` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55cabc` | CModelInfo::AddLodTimeModel | CModelInfo | READ | No |
| `0x55cacc` | CModelInfo::AddLodTimeModel | CModelInfo | WRITE | No |
| `0x3342c0` | _GLOBAL__sub_I_ModelInfo.cpp | — | WRITE | No |
| `0x3342d4` | _GLOBAL__sub_I_ModelInfo.cpp | — | PARAM | No |
| `0x55c480` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c4ac` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c684` | CModelInfo::ShutDown | CModelInfo | WRITE | No |
