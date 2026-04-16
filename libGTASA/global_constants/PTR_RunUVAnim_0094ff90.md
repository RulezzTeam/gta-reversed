# Global `PTR_RunUVAnim_0094ff90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ff90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 aa 99 00 00 00 00 00`

**Decoded Value:** `0099aa88`

### C-like Declaration

```c
// Global Variable: PTR_RunUVAnim_0094ff90
// Address:  0x94ff90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 aa 99 00 00 00 00 00
// Decoded value:   0099aa88

pointer PTR_RunUVAnim_0094ff90 = 0099aa88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x388504` | RtAnimInterpolatorSetCurrentAnim | — | READ | No |
| `0x38886c` | RtAnimInterpolatorAddAnimTime | — | READ | No |
| `0x387d28` | Set360UVAnimHack | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99aa88` | — | — | — | DATA | No |
