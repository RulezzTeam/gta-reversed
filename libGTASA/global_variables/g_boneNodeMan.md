# Global `g_boneNodeMan`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd92328` |
| **Type** | `BoneNodeManager_c` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24600 bytes |

## Comments

**EOL Comment:** BoneNode.cpp:35

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_boneNodeMan
// Address:  0xd92328
// Type:     BoneNodeManager_c
// Size:     24600 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  BoneNode.cpp:35


BoneNodeManager_c g_boneNodeMan;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951fa0` | — | — | DATA | No |
| `0x6d3284` | IKChainManager_c::Exit | IKChainManager_c | PARAM | No |
| `0x6d3318` | IKChainManager_c::Reset | IKChainManager_c | PARAM | No |
| `0x6d3594` | IKChainManager_c::RemoveIKChain | IKChainManager_c | PARAM | No |
| `0x6d2680` | IKChain_c::SetupBones | IKChain_c | PARAM | No |
| `0x6d2814` | IKChain_c::Exit | IKChain_c | PARAM | No |
| `0x337404` | _GLOBAL__sub_I_BoneNode.cpp | — | PARAM | No |
| `0x33743c` | _GLOBAL__sub_I_BoneNode.cpp | — | PARAM | No |
| `0x5d5be8` | CGame::Shutdown | CGame | PARAM | No |
| `0x5d5fc4` | CGame::ShutDownForRestart | CGame | PARAM | No |
| `0x65c42c` | CGame::InitialiseCoreDataAfterRW | CGame | PARAM | No |
