# Global `g2dEffectPluginOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc0a00` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** 2dEffect.cpp:17

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g2dEffectPluginOffset
// Address:  0xdc0a00
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  2dEffect.cpp:17


sdword g2dEffectPluginOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be90` | — | — | DATA | No |
| `0x55b650` | CBaseModelInfo::Get2dEffect | CBaseModelInfo | READ | No |
| `0x55b674` | CBaseModelInfo::Get2dEffect | CBaseModelInfo | READ | No |
| `0x55b778` | CClumpModelInfo::DeleteRwObject | CClumpModelInfo | READ | No |
| `0x55b830` | CClumpModelInfo::SetClump | CClumpModelInfo | READ | No |
| `0x55b86c` | CClumpModelInfo::SetClump | CClumpModelInfo | READ | No |
| `0x55aa94` | CAtomicModelInfo::SetAtomic | CAtomicModelInfo | READ | No |
| `0x55aabc` | CAtomicModelInfo::SetAtomic | CAtomicModelInfo | READ | No |
| `0x55ab9c` | CAtomicModelInfo::DeleteRwObject | CAtomicModelInfo | READ | No |
| `0x7c0cb0` | C2dEffect::PluginAttach | C2dEffect | WRITE | No |
| `0x7c0ccc` | C2dEffect::PluginAttach | C2dEffect | READ | No |
| `0x7c0cec` | RpGeometry2dEffectConstructor | — | READ | No |
| `0x7c0d30` | RpGeometry2dEffectDestructor | — | READ | No |
| `0x7c0e0c` | RpGeometry2dEffectCopy | — | READ | No |
| `0x7c1308` | RpGeometry2dEffectStreamRead | — | READ | No |
| `0x7f50ac` | Get2DEffectAtomicCallback | — | READ | No |
