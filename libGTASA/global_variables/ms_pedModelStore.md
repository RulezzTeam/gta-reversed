# Global `ms_pedModelStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc5cb80` |
| **Type** | `CStore<CPedModelInfo,_278>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 33368 bytes |

## Comments

**EOL Comment:** ModelInfo.cpp:57

**Plate Comment:** ms_pedModelStore

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pedModelStore
// Address:  0xc5cb80
// Type:     CStore<CPedModelInfo,_278>
// Size:     33368 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ModelInfo.cpp:57


CStore<CPedModelInfo,_278> ms_pedModelStore;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55c000` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55cc2c` | CModelInfo::AddPedModel | CModelInfo | READ | No |
| `0x55cc3c` | CModelInfo::AddPedModel | CModelInfo | WRITE | No |
| `0x3343f8` | _GLOBAL__sub_I_ModelInfo.cpp | — | WRITE | No |
| `0x33440c` | _GLOBAL__sub_I_ModelInfo.cpp | — | PARAM | No |
| `0x55c590` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c5bc` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c68c` | CModelInfo::ShutDown | CModelInfo | WRITE | No |
