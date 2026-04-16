# Global `ms_aAnimBlocks`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca7220` |
| **Type** | `CAnimBlock[180]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 5760 bytes |

## Comments

**EOL Comment:** AnimManager.h:169

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_aAnimBlocks
// Address:  0xca7220
// Type:     CAnimBlock[180]
// Size:     5760 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AnimManager.h:169


CAnimBlock[180] ms_aAnimBlocks;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950780` | — | — | DATA | No |
| `0x56739c` | CAnimManager::CreateAnimAssocGroups | CAnimManager | PARAM | No |
| `0x567688` | CAnimManager::RegisterAnimBlock | CAnimManager | PARAM | No |
| `0x567868` | CAnimManager::LoadAnimFile | CAnimManager | PARAM | No |
| `0x5678e8` | CAnimManager::LoadAnimFile | CAnimManager | PARAM | No |
| `0x566924` | CAnimManager::GetAnimationBlock | CAnimManager | PARAM | No |
| `0x566948` | CAnimManager::GetAnimationBlock | CAnimManager | DATA | No |
| `0x566990` | CAnimManager::GetAnimationBlockIndex | CAnimManager | PARAM | No |
| `0x3344fc` | _GLOBAL__sub_I_AnimManager.cpp | — | WRITE | No |
