# Global `PTR_g_boneNodeMan_00951fa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951fa0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 23 d9 00 00 00 00 00`

**Decoded Value:** `00d92328`

### C-like Declaration

```c
// Global Variable: PTR_g_boneNodeMan_00951fa0
// Address:  0x951fa0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 23 d9 00 00 00 00 00
// Decoded value:   00d92328

pointer PTR_g_boneNodeMan_00951fa0 = 00d92328;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d3268` | IKChainManager_c::Exit | IKChainManager_c | READ | No |
| `0x6d32fc` | IKChainManager_c::Reset | IKChainManager_c | READ | No |
| `0x6d3588` | IKChainManager_c::RemoveIKChain | IKChainManager_c | READ | No |
| `0x6d2670` | IKChain_c::SetupBones | IKChain_c | READ | No |
| `0x6d2808` | IKChain_c::Exit | IKChain_c | READ | No |
| `0x3373fc` | _GLOBAL__sub_I_BoneNode.cpp | — | READ | No |
| `0x5d5be8` | CGame::Shutdown | CGame | READ | No |
| `0x5d5fc4` | CGame::ShutDownForRestart | CGame | READ | No |
| `0x65c42c` | CGame::InitialiseCoreDataAfterRW | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd92328` | — | — | — | DATA | No |
