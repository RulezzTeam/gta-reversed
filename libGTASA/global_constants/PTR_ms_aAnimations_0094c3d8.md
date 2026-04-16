# Global `PTR_ms_aAnimations_0094c3d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c3d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 eb c8 00 00 00 00 00`

**Decoded Value:** `00c8eb80`

### C-like Declaration

```c
// Global Variable: PTR_ms_aAnimations_0094c3d8
// Address:  0x94c3d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 eb c8 00 00 00 00 00
// Decoded value:   00c8eb80

pointer PTR_ms_aAnimations_0094c3d8 = 00c8eb80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5612ec` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | READ | No |
| `0x560ec0` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | READ | No |
| `0x5610b4` | CAnimBlendAssocGroup::CreateAssociations | CAnimBlendAssocGroup | READ | No |
| `0x5680d8` | FUN_0056800c | — | READ | No |
| `0x5681c0` | FUN_0056800c | — | READ | No |
| `0x5686a4` | FUN_0056800c | — | READ | No |
| `0x568764` | CAnimManager::RemoveLastAnimFile | CAnimManager | READ | No |
| `0x56885c` | CAnimManager::RemoveAnimBlock | CAnimManager | READ | No |
| `0x568000` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x5679d0` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567eb4` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x567ecc` | CAnimManager::LoadAnimFile | CAnimManager | READ | No |
| `0x566a68` | CAnimManager::GetAnimation | CAnimManager | READ | No |
| `0x566abc` | CAnimManager::GetAnimation | CAnimManager | READ | No |
| `0x5d6c7c` | CGame::ProcessTidyUpMemory | CGame | READ | No |
| `0x69e408` | RemoveAnimsFromAnimationBlock | — | READ | No |
| `0x5666ac` | CAnimManager::Shutdown | CAnimManager | READ | No |
| `0x754ba8` | CTaskSimplePlayerOnFoot::PlayIdleAnimations | CTaskSimplePlayerOnFoot | READ | No |
| `0x33446c` | __cxx_global_array_dtor | — | READ | No |
| `0x3344b4` | _GLOBAL__sub_I_AnimManager.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xc8eb80` | — | — | — | DATA | No |
