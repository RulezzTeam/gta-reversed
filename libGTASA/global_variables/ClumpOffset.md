# Global `ClumpOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0xca962c` |
| **Type** | `RwInt32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** RpAnimBlend.cpp:24

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ClumpOffset
// Address:  0xca962c
// Type:     RwInt32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RpAnimBlend.cpp:24


sdword ClumpOffset;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 49 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b148` | — | — | DATA | No |
| `0x56a97c` | RpAnimBlendClumpIsInitialized | — | READ | No |
| `0x56a9c4` | RpAnimBlendClumpAddAssociation | — | READ | No |
| `0x56aa64` | RpAnimBlendClumpRemoveAllAssociations | — | READ | No |
| `0x56aa1c` | RpAnimBlendClumpSetBlendDeltas | — | READ | No |
| `0x56ab08` | RpAnimBlendClumpGetAssociation | — | READ | No |
| `0x56aab0` | RpAnimBlendClumpRemoveAssociations | — | READ | No |
| `0x56ab50` | RpAnimBlendClumpGetAssociation | — | READ | No |
| `0x56ab84` | RpAnimBlendClumpGetAssociation | — | READ | No |
| `0x56abb8` | RpAnimBlendClumpGetMainAssociation | — | READ | No |
| `0x56acf4` | RpAnimBlendClumpGetMainAssociation_N | — | READ | No |
| `0x56ac88` | RpAnimBlendClumpGetMainPartialAssociation | — | READ | No |
| `0x56ad70` | RpAnimBlendClumpGetFirstAssociation | — | READ | No |
| `0x56ad34` | RpAnimBlendClumpGetMainPartialAssociation_N | — | READ | No |
| `0x56adfc` | RpAnimBlendClumpPauseAllAnimations | — | READ | No |
| `0x56ae5c` | RpAnimBlendClumpGetNumAssociations | — | READ | No |
| `0x56ae80` | RpAnimBlendClumpGetNumPartialAssociations | — | READ | No |
| `0x56ae2c` | RpAnimBlendClumpUnPauseAllAnimations | — | READ | No |
| `0x56aefc` | RpAnimBlendClumpExtractAssociations | — | READ | No |
| `0x56aebc` | RpAnimBlendClumpGetNumNonPartialAssociations | — | READ | No |
| `0x56af34` | RpAnimBlendClumpGiveAssociations | — | READ | No |
| `0x56a1a4` | RpAnimBlendAllocateData | — | READ | No |
| `0x56a354` | RpAnimBlendPluginAttach | — | WRITE | No |
| `0x56a418` | AnimBlendClumpDestroy | — | READ | No |
| `0x56a43c` | AnimBlendClumpDestroy | — | READ | No |
| `0x56a4c4` | RpAnimBlendClumpFindFrame | — | READ | No |
| `0x6d24c8` | IKChain_c::Init | IKChain_c | READ | No |
| `0x56a5c0` | RpAnimBlendClumpFindFrameFromHashKey | — | READ | No |
| `0x56a710` | RpAnimBlendClumpFillFrameArray | — | READ | No |
| `0x56a72c` | RpAnimBlendClumpFillFrameArray | — | READ | No |
| `0x56a6b4` | RpAnimBlendClumpFindBone | — | READ | No |
| `0x56a818` | RpAnimBlendClumpInit | — | READ | No |
| `0x56a8fc` | RpAnimBlendClumpInit | — | READ | No |
| `0x561a14` | CAnimBlendAssociation::Init | CAnimBlendAssociation | READ | No |
| `0x5617ac` | CAnimBlendStaticAssociation::Init | CAnimBlendStaticAssociation | READ | No |
| `0x650c58` | CCutsceneObject::SetModelIndex | CCutsceneObject | READ | No |
| `0x650ff8` | CCutsceneObject::PreRender | CCutsceneObject | READ | No |
| `0x64fbec` | CCutsceneMgr::SetCutsceneAnim | CCutsceneMgr | READ | No |
| `0x566ba0` | CAnimManager::AddAnimation | CAnimManager | READ | No |
| `0x566c68` | CAnimManager::AddAnimation | CAnimManager | READ | No |
| `0x566d1c` | CAnimManager::AddAnimationAndSync | CAnimManager | READ | No |
| `0x566dbc` | CAnimManager::BlendAnimation | CAnimManager | READ | No |
| `0x566f70` | CAnimManager::BlendAnimation | CAnimManager | READ | No |
| `0x5670fc` | CAnimManager::BlendAnimation | CAnimManager | READ | No |
| `0x566250` | RpAnimBlendClumpGetFirstAssociation | — | READ | No |
| `0x695b28` | CPed::SetModelIndex | CPed | READ | No |
| `0x6b4c58` | CPedIK::PitchForSlope | CPedIK | READ | No |
| `0x564660` | RpAnimBlendClumpUpdateAnimations | — | READ | No |
