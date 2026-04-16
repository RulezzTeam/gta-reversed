# Global `PTR_IsVisionFXActive_00944120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944120` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 b0 7d 00 00 00 00 00`

**Decoded Value:** `007db0d8`

### C-like Declaration

```c
// Global Variable: PTR_IsVisionFXActive_00944120
// Address:  0x944120
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 b0 7d 00 00 00 00 00
// Decoded value:   007db0d8

pointer PTR_IsVisionFXActive_00944120 = 007db0d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3260e4` | CPostEffects::IsVisionFXActive | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7db0d8` | CPostEffects::IsVisionFXActive | — | — | DATA | No |
