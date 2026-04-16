# Global `PTR_GetLimits_00948788`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948788` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 1c 6d 00 00 00 00 00`

**Decoded Value:** `006d1ccc`

### C-like Declaration

```c
// Global Variable: PTR_GetLimits_00948788
// Address:  0x948788
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 1c 6d 00 00 00 00 00
// Decoded value:   006d1ccc

pointer PTR_GetLimits_00948788 = 006d1ccc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32edb4` | BoneNode_c::GetLimits | BoneNode_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6d1ccc` | BoneNode_c::GetLimits | — | — | DATA | No |
