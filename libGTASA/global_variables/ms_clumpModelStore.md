# Global `ms_clumpModelStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc024f0` |
| **Type** | `CStore<CClumpModelInfo,_92>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 7368 bytes |

## Comments

**EOL Comment:** ModelInfo.cpp:55

**Plate Comment:** ms_clumpModelStore

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_clumpModelStore
// Address:  0xc024f0
// Type:     CStore<CClumpModelInfo,_92>
// Size:     7368 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ModelInfo.cpp:55


CStore<CClumpModelInfo,_92> ms_clumpModelStore;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55bfec` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55cb74` | CModelInfo::AddClumpModel | CModelInfo | READ | No |
| `0x55cb84` | CModelInfo::AddClumpModel | CModelInfo | WRITE | No |
| `0x33435c` | _GLOBAL__sub_I_ModelInfo.cpp | — | WRITE | No |
| `0x334370` | _GLOBAL__sub_I_ModelInfo.cpp | — | PARAM | No |
| `0x55c508` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c534` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c6bc` | CModelInfo::ShutDown | CModelInfo | WRITE | No |
