# Global `_rpMultiTextureModule`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9945c4` |
| **Type** | `RwModuleInfo` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** multiTex.cpp:100

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: _rpMultiTextureModule
// Address:  0x9945c4
// Type:     RwModuleInfo
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  multiTex.cpp:100


RwModuleInfo _rpMultiTextureModule;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 32 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e508` | — | — | DATA | No |
| `0x359398` | RpMTEffectDictForAllDictionaries | — | READ | No |
| `0x3594bc` | RpMTEffectDictSetCurrent | — | READ | No |
| `0x3594e0` | RpMTEffectDictGetCurrent | — | READ | No |
| `0x3595d0` | RpMTEffectFind | — | READ | No |
| `0x359684` | RpMTEffectFind | — | READ | No |
| `0x35882c` | RpMTEffectDictDestroy | — | READ | No |
| `0x3588b4` | _rpMTEffectClose | — | READ | No |
| `0x3588d0` | _rpMTEffectClose | — | READ | No |
| `0x3588e0` | _rpMTEffectClose | — | READ | No |
| `0x3588f0` | _rpMTEffectClose | — | READ | No |
| `0x358900` | _rpMTEffectClose | — | READ | No |
| `0x3589d0` | _rpMTEffectInit | — | READ | No |
| `0x358b0c` | RpMTEffectSetPath | — | READ | No |
| `0x358b48` | RpMTEffectSetPath | — | READ | No |
| `0x358b60` | RpMTEffectSetPath | — | READ | No |
| `0x358b70` | RpMTEffectSetPath | — | READ | No |
| `0x358b80` | RpMTEffectSetPath | — | READ | No |
| `0x358be8` | RpMTEffectGetPath | — | READ | No |
| `0x358fb0` | RpMTEffectDictStreamRead | — | READ | No |
| `0x3590fc` | RpMTEffectDictStreamRead | — | READ | No |
| `0x3585ec` | _rpMTEffectOpen | — | READ | No |
| `0x3585fc` | _rpMTEffectOpen | — | READ | No |
| `0x358620` | _rpMTEffectOpen | — | READ | No |
| `0x358644` | _rpMTEffectOpen | — | READ | No |
| `0x358684` | _rpMTEffectOpen | — | READ | No |
| `0x35869c` | _rpMTEffectOpen | — | READ | No |
| `0x3586ac` | _rpMTEffectOpen | — | READ | No |
| `0x3586f4` | _rpMTEffectOpen | — | READ | No |
| `0x3587b0` | RpMTEffectDictCreate | — | READ | No |
| `0x357b60` | _rpMultiTexturePluginAttach | — | WRITE | No |
