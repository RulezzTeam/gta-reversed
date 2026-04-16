# Global `ms_timeModelStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0xbfde30` |
| **Type** | `CStore<CTimeModelInfo,_169>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 13528 bytes |

## Comments

**EOL Comment:** ModelInfo.cpp:52

**Plate Comment:** ms_timeModelStore

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_timeModelStore
// Address:  0xbfde30
// Type:     CStore<CTimeModelInfo,_169>
// Size:     13528 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ModelInfo.cpp:52


CStore<CTimeModelInfo,_169> ms_timeModelStore;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55bfd0` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55ca60` | CModelInfo::AddTimeModel | CModelInfo | READ | No |
| `0x55ca70` | CModelInfo::AddTimeModel | CModelInfo | WRITE | No |
| `0x33427c` | _GLOBAL__sub_I_ModelInfo.cpp | — | WRITE | No |
| `0x334290` | _GLOBAL__sub_I_ModelInfo.cpp | — | PARAM | No |
| `0x55c43c` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c468` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c6b8` | CModelInfo::ShutDown | CModelInfo | WRITE | No |
| `0x55c418` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c42c` | CModelInfo::ShutDown | CModelInfo | PARAM | No |
