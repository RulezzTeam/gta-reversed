# Global `ms_2dEffectStore`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc64dd8` |
| **Type** | `CStore<C2dEffect,_100>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 6408 bytes |

## Comments

**EOL Comment:** ModelInfo.cpp:58

**Plate Comment:** ms_2dEffectStore

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_2dEffectStore
// Address:  0xc64dd8
// Type:     CStore<C2dEffect,_100>
// Size:     6408 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ModelInfo.cpp:58


CStore<C2dEffect,_100> ms_2dEffectStore;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55c004` | CModelInfo::Initialise | CModelInfo | WRITE | No |
| `0x55cc78` | CModelInfo::Get2dEffectStore | CModelInfo | DATA | No |
| `0x334424` | _GLOBAL__sub_I_ModelInfo.cpp | — | WRITE | No |
| `0x55c5d4` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c664` | CModelInfo::ShutDown | CModelInfo | READ | No |
| `0x55c690` | CModelInfo::ShutDown | CModelInfo | WRITE | No |
| `0x55c328` | CModelInfo::ReInit2dEffects | CModelInfo | WRITE | No |
