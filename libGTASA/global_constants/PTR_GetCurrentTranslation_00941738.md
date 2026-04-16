# Global `PTR_GetCurrentTranslation_00941738`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941738` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 33 56 00 00 00 00 00`

**Decoded Value:** `00563350`

### C-like Declaration

```c
// Global Variable: PTR_GetCurrentTranslation_00941738
// Address:  0x941738
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 33 56 00 00 00 00 00
// Decoded value:   00563350

pointer PTR_GetCurrentTranslation_00941738 = 00563350;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320d14` | CAnimBlendNode::GetCurrentTranslation | CAnimBlendNode | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x563350` | CAnimBlendNode::GetCurrentTranslation | — | — | DATA | No |
