# Global `PTR_GetEndTranslation_00948b90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948b90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 34 56 00 00 00 00 00`

**Decoded Value:** `00563420`

### C-like Declaration

```c
// Global Variable: PTR_GetEndTranslation_00948b90
// Address:  0x948b90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 34 56 00 00 00 00 00
// Decoded value:   00563420

pointer PTR_GetEndTranslation_00948b90 = 00563420;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f5c4` | CAnimBlendNode::GetEndTranslation | CAnimBlendNode | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x563420` | CAnimBlendNode::GetEndTranslation | — | — | DATA | No |
