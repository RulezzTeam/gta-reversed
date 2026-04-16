# Global `PTR_aStdBonePosisions_00951a88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951a88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 8d d8 00 00 00 00 00`

**Decoded Value:** `00d88d98`

### C-like Declaration

```c
// Global Variable: PTR_aStdBonePosisions_00951a88
// Address:  0x951a88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 8d d8 00 00 00 00 00
// Decoded value:   00d88d98

pointer PTR_aStdBonePosisions_00951a88 = 00d88d98;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x69afa0` | CPed::GetBonePosition | CPed | READ | No |
| `0x698530` | CPed::ProcessBuoyancy | CPed | READ | No |
| `0x698708` | CPed::GetTransformedBonePosition | CPed | READ | No |
| `0x336ca0` | _GLOBAL__sub_I_Ped.cpp | — | READ | No |
| `0x69c504` | CPed::PreRenderAfterTest | CPed | READ | No |
| `0x69c6a0` | CPed::PreRenderAfterTest | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd88d98` | — | — | — | DATA | No |
