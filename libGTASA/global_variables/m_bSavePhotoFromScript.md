# Global `m_bSavePhotoFromScript`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdea6fb` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PostEffects.h:679

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bSavePhotoFromScript
// Address:  0xdea6fb
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PostEffects.h:679


bool m_bSavePhotoFromScript;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f578` | — | — | DATA | No |
| `0x682fbc` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | WRITE | No |
| `0x683644` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x50b738` | CRunningScript::ProcessCommands2500To2599 | CRunningScript | WRITE | No |
| `0x7d7e80` | CPostEffects::Render | CPostEffects | WRITE | No |
