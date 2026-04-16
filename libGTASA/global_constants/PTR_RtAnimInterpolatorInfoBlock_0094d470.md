# Global `PTR_RtAnimInterpolatorInfoBlock_0094d470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d470` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 aa 99 00 00 00 00 00`

**Decoded Value:** `0099aad8`

### C-like Declaration

```c
// Global Variable: PTR_RtAnimInterpolatorInfoBlock_0094d470
// Address:  0x94d470
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 aa 99 00 00 00 00 00
// Decoded value:   0099aad8

pointer PTR_RtAnimInterpolatorInfoBlock_0094d470 = 0099aad8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3880f0` | RtAnimAnimationStreamRead | — | READ | No |
| `0x388170` | RtAnimAnimationStreamRead | — | READ | No |
| `0x3885a0` | RtAnimInterpolatorSetKeyFrameCallBacks | — | READ | No |
| `0x387e50` | RtAnimRegisterInterpolationScheme | — | READ | No |
| `0x387e78` | RtAnimRegisterInterpolationScheme | — | READ | No |
| `0x387ecc` | RtAnimGetInterpolatorInfo | — | READ | No |
| `0x387f3c` | RtAnimAnimationCreate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99aad8` | — | — | — | DATA | No |
