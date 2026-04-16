# Global `ms_boneInfos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c5f8` |
| **Type** | `BoneInfo_t[32]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1280 bytes |

## Comments

**EOL Comment:** BoneNode.h:220

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 ff ff cd cc 4c be cd cc cc 3e 9a 99 ae 42 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 00 00 34 c3 00 00 b1 c2 00 00 b4 42 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 02 00 01 00 66 66 06 40 00 00 00 00 cd cc 4c bf 00 00 f0 41 00 00 f0 41 00 00 a0 41 00 00 a0 41 00 00 a0 40 00 00 70 42 03 00 02 00 66 66 26 40 cd cc cc 3e 33 33 c3 40 00 00 20 41 00 00 20 41 00 00 20 41 00 00 20 41 00 00 70 41 00 00 20 41 04 00 03 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 05 00 04 00 66 66 e6 bf 00 00 00 bf 9a 99 e9 c0 00 00 82 42 00 00 82 42 00 00 70 41 00 00 70 41 00 00 34 42 00 00 34 42 06 00 05 00 33 33 b3 bf 00 00 10 c1 00 00 a3 42 ...`

### C-like Declaration

```c
// Global Variable: ms_boneInfos
// Address:  0x98c5f8
// Type:     BoneInfo_t[32]
// Size:     1280 bytes
// Section:  .data
// Initialized: Yes
// Comment:  BoneNode.h:220

// Raw bytes (hex): 00 00 ff ff cd cc 4c be cd cc cc 3e 9a 99 ae 42 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 01 00 00 00 00 00 34 c3 00 00 b1 c2 00 00 b4 42 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 02 00 01 00 66 66 06 40 00 00 00 00 cd cc 4c bf 00 00 f0 41 00 00 f0 41 00 00 a0 41 00 00 a0 41 00 00 a0 40 00 00 70 42 03 00 02 00 66 66 26 40 cd cc cc 3e 33 33 c3 40 00 00 20 41 00 00 20 41 00 00 20 41 00 00 20 41 00 00 70 41 00 00 20 41 04 00 03 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 05 00 04 00 66 66 e6 bf 00 00 00 bf 9a 99 e9 c0 00 00 82 42 00 00 82 42 00 00 70 41 00 00 70 41 00 00 34 42 00 00 34 42 06 00 05 00 33 33 b3 bf 00 00 10 c1 00 00 a3 42 ...

BoneInfo_t[32] ms_boneInfos = 0x0000ffffcdcc4cbe;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950280` | — | — | DATA | No |
| `0x6d1a2c` | BoneNode_c::Init | BoneNode_c | READ | No |
| `0x6d1ab8` | BoneNode_c::InitLimits | BoneNode_c | READ | No |
| `0x6d1b38` | BoneNode_c::GetIdFromBoneTag | BoneNode_c | READ | No |
| `0x6d1dfc` | BoneNode_c::Limit | BoneNode_c | READ | No |
