# Global `PTR_ClumpOffset_0094b148`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b148` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 96 ca 00 00 00 00 00`

**Decoded Value:** `00ca962c`

### C-like Declaration

```c
// Global Variable: PTR_ClumpOffset_0094b148
// Address:  0x94b148
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 96 ca 00 00 00 00 00
// Decoded value:   00ca962c

pointer PTR_ClumpOffset_0094b148 = 00ca962c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 45 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56a978` | RpAnimBlendClumpIsInitialized | — | READ | No |
| `0x56a9b4` | RpAnimBlendClumpAddAssociation | — | READ | No |
| `0x56aa60` | RpAnimBlendClumpRemoveAllAssociations | — | READ | No |
| `0x56aa18` | RpAnimBlendClumpSetBlendDeltas | — | READ | No |
| `0x56ab04` | RpAnimBlendClumpGetAssociation | — | READ | No |
| `0x56aaa8` | RpAnimBlendClumpRemoveAssociations | — | READ | No |
| `0x56ab4c` | RpAnimBlendClumpGetAssociation | — | READ | No |
| `0x56ab80` | RpAnimBlendClumpGetAssociation | — | READ | No |
| `0x56abb4` | RpAnimBlendClumpGetMainAssociation | — | READ | No |
| `0x56acec` | RpAnimBlendClumpGetMainAssociation_N | — | READ | No |
| `0x56ac84` | RpAnimBlendClumpGetMainPartialAssociation | — | READ | No |
| `0x56ad6c` | RpAnimBlendClumpGetFirstAssociation | — | READ | No |
| `0x56ad2c` | RpAnimBlendClumpGetMainPartialAssociation_N | — | READ | No |
| `0x56adf8` | RpAnimBlendClumpPauseAllAnimations | — | READ | No |
| `0x56ae58` | RpAnimBlendClumpGetNumAssociations | — | READ | No |
| `0x56ae7c` | RpAnimBlendClumpGetNumPartialAssociations | — | READ | No |
| `0x56ae28` | RpAnimBlendClumpUnPauseAllAnimations | — | READ | No |
| `0x56aef8` | RpAnimBlendClumpExtractAssociations | — | READ | No |
| `0x56aeb8` | RpAnimBlendClumpGetNumNonPartialAssociations | — | READ | No |
| `0x56af2c` | RpAnimBlendClumpGiveAssociations | — | READ | No |
| `0x56a1a0` | RpAnimBlendAllocateData | — | READ | No |
| `0x56a350` | RpAnimBlendPluginAttach | — | READ | No |
| `0x56a410` | AnimBlendClumpDestroy | — | READ | No |
| `0x56a4b8` | RpAnimBlendClumpFindFrame | — | READ | No |
| `0x6d24b4` | IKChain_c::Init | IKChain_c | READ | No |
| `0x56a5b4` | RpAnimBlendClumpFindFrameFromHashKey | — | READ | No |
| `0x56a704` | RpAnimBlendClumpFillFrameArray | — | READ | No |
| `0x56a6a4` | RpAnimBlendClumpFindBone | — | READ | No |
| `0x56a810` | RpAnimBlendClumpInit | — | READ | No |
| `0x56a8ec` | RpAnimBlendClumpInit | — | READ | No |
| `0x561a04` | CAnimBlendAssociation::Init | CAnimBlendAssociation | READ | No |
| `0x5617a8` | CAnimBlendStaticAssociation::Init | CAnimBlendStaticAssociation | READ | No |
| `0x650c50` | CCutsceneObject::SetModelIndex | CCutsceneObject | READ | No |
| `0x650ff0` | CCutsceneObject::PreRender | CCutsceneObject | READ | No |
| `0x64fbe4` | CCutsceneMgr::SetCutsceneAnim | CCutsceneMgr | READ | No |
| `0x566b94` | CAnimManager::AddAnimation | CAnimManager | READ | No |
| `0x566c60` | CAnimManager::AddAnimation | CAnimManager | READ | No |
| `0x566d18` | CAnimManager::AddAnimationAndSync | CAnimManager | READ | No |
| `0x566dac` | CAnimManager::BlendAnimation | CAnimManager | READ | No |
| `0x566f60` | CAnimManager::BlendAnimation | CAnimManager | READ | No |
| `0x5670f4` | CAnimManager::BlendAnimation | CAnimManager | READ | No |
| `0x56624c` | RpAnimBlendClumpGetFirstAssociation | — | READ | No |
| `0x695b24` | CPed::SetModelIndex | CPed | READ | No |
| `0x6b4c50` | CPedIK::PitchForSlope | CPedIK | READ | No |
| `0x564650` | RpAnimBlendClumpUpdateAnimations | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xca962c` | — | — | — | DATA | No |
