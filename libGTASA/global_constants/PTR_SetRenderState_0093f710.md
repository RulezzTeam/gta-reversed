# Global `PTR_SetRenderState_0093f710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f710` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 d6 7e 00 00 00 00 00`

**Decoded Value:** `007ed6c0`

### C-like Declaration

```c
// Global Variable: PTR_SetRenderState_0093f710
// Address:  0x93f710
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 d6 7e 00 00 00 00 00
// Decoded value:   007ed6c0

pointer PTR_SetRenderState_0093f710 = 007ed6c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ccc4` | CSprite2d::SetRenderState | CSprite2d | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ed6c0` | CSprite2d::SetRenderState | — | — | DATA | No |
