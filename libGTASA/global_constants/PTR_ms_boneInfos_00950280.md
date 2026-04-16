# Global `PTR_ms_boneInfos_00950280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950280` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 c5 98 00 00 00 00 00`

**Decoded Value:** `0098c5f8`

### C-like Declaration

```c
// Global Variable: PTR_ms_boneInfos_00950280
// Address:  0x950280
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 c5 98 00 00 00 00 00
// Decoded value:   0098c5f8

pointer PTR_ms_boneInfos_00950280 = 0098c5f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d2674` | IKChain_c::SetupBones | IKChain_c | READ | No |
| `0x6d2748` | IKChain_c::SetupBones | IKChain_c | READ | No |
| `0x6d1a20` | BoneNode_c::Init | BoneNode_c | READ | No |
| `0x6d1aac` | BoneNode_c::InitLimits | BoneNode_c | READ | No |
| `0x6d1b30` | BoneNode_c::GetIdFromBoneTag | BoneNode_c | READ | No |
| `0x6d1df0` | BoneNode_c::Limit | BoneNode_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98c5f8` | — | — | — | DATA | No |
