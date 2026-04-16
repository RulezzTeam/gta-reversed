# Global `ms_atomicModelStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06668` |
| **Type** | `CStore<CAtomicModelInfo,_14000>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1008008 bytes |

## Comments

**EOL Comment:** ModelInfo.cpp:49

**Plate Comment:** ms_atomicModelStore

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_atomicModelStore
// Address:  0xb06668
// Type:     CStore<CAtomicModelInfo,_14000>
// Size:     1008008 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ModelInfo.cpp:49


CStore<CAtomicModelInfo,_14000> ms_atomicModelStore;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 22 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55c008` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55c058` | CModelInfo::Initialise | CModelInfo | READ | No |
| `0x55c06c` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55c0b4` | CModelInfo::Initialise | CModelInfo | READ | No |
| `0x55c0bc` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55c104` | CModelInfo::Initialise | CModelInfo | READ | No |
| `0x55c10c` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55c154` | CModelInfo::Initialise | CModelInfo | READ | No |
| `0x55c15c` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55c1a4` | CModelInfo::Initialise | CModelInfo | READ | No |
| `0x55c1ac` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55c1f4` | CModelInfo::Initialise | CModelInfo | READ | No |
| `0x55c1fc` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55c244` | CModelInfo::Initialise | CModelInfo | READ | No |
| `0x55c24c` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x334194` | _GLOBAL__sub_I_ModelInfo.cpp | — | WRITE | No |
| `0x3341a8` | _GLOBAL__sub_I_ModelInfo.cpp | — | PARAM | No |
| `0x55c2c0` | CModelInfo::AddAtomicModel | CModelInfo | READ | No |
| `0x55c2d0` | CModelInfo::AddAtomicModel | CModelInfo | WRITE | No |
| `0x55c370` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c39c` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c67c` | CModelInfo::ShutDown | CModelInfo | WRITE | No |
