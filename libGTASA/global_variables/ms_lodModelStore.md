# Global `ms_lodModelStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0xbfddd8` |
| **Type** | `CStore<CLodAtomicModelInfo,_1>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 88 bytes |

## Comments

**EOL Comment:** ModelInfo.cpp:51

**Plate Comment:** ms_lodModelStore

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_lodModelStore
// Address:  0xbfddd8
// Type:     CStore<CLodAtomicModelInfo,_1>
// Size:     88 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ModelInfo.cpp:51


CStore<CLodAtomicModelInfo,_1> ms_lodModelStore;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55bfc8` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55ca04` | CModelInfo::AddLodAtomicModel | CModelInfo | READ | No |
| `0x55ca14` | CModelInfo::AddLodAtomicModel | CModelInfo | WRITE | No |
| `0x33421c` | _GLOBAL__sub_I_ModelInfo.cpp | — | WRITE | No |
| `0x334230` | _GLOBAL__sub_I_ModelInfo.cpp | — | PARAM | No |
| `0x55c3f8` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c424` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c6b0` | CModelInfo::ShutDown | CModelInfo | WRITE | No |
