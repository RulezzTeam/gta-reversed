# Global `ms_aAnimations`

| Property | Value |
| -------- | ----- |
| **Address** | `0xc8eb80` |
| **Type** | `CAnimBlendHierarchy[2500]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 100000 bytes |

## Comments

**EOL Comment:** AnimManager.h:173

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_aAnimations
// Address:  0xc8eb80
// Type:     CAnimBlendHierarchy[2500]
// Size:     100000 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AnimManager.h:173


CAnimBlendHierarchy[2500] ms_aAnimations;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c3d8` | — | — | DATA | No |
| `0x560ee4` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | DATA | No |
| `0x5610d8` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | DATA | No |
| `0x566a78` | CAnimManager::GetAnimation | CAnimManager | DATA | No |
| `0x566acc` | CAnimManager::GetAnimation | CAnimManager | DATA | No |
| `0x5666b4` | CAnimManager::Shutdown | CAnimManager | PARAM | No |
| `0x3344c0` | _GLOBAL__sub_I_AnimManager.cpp | — | PARAM | No |
