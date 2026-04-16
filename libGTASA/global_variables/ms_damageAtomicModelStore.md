# Global `ms_damageAtomicModelStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0xbfc7f0` |
| **Type** | `CStore<CDamageAtomicModelInfo,_70>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 5608 bytes |

## Comments

**EOL Comment:** ModelInfo.cpp:50

**Plate Comment:** ms_damageAtomicModelStore

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_damageAtomicModelStore
// Address:  0xbfc7f0
// Type:     CStore<CDamageAtomicModelInfo,_70>
// Size:     5608 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ModelInfo.cpp:50


CStore<CDamageAtomicModelInfo,_70> ms_damageAtomicModelStore;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55bfc0` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55c9a8` | CModelInfo::AddDamageAtomicModel | CModelInfo | READ | No |
| `0x55c9b8` | CModelInfo::AddDamageAtomicModel | CModelInfo | WRITE | No |
| `0x3341e0` | _GLOBAL__sub_I_ModelInfo.cpp | — | WRITE | No |
| `0x3341f4` | _GLOBAL__sub_I_ModelInfo.cpp | — | PARAM | No |
| `0x55c3b4` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c3e0` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c6a8` | CModelInfo::ShutDown | CModelInfo | WRITE | No |
