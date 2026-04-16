# Global `PTR_RtAnimInterpolatorInfoBlockNumEntries_009508f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9508f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 aa 99 00 00 00 00 00`

**Decoded Value:** `0099aad0`

### C-like Declaration

```c
// Global Variable: PTR_RtAnimInterpolatorInfoBlockNumEntries_009508f0
// Address:  0x9508f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 aa 99 00 00 00 00 00
// Decoded value:   0099aad0

pointer PTR_RtAnimInterpolatorInfoBlockNumEntries_009508f0 = 0099aad0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3880d8` | RtAnimAnimationStreamRead | — | READ | No |
| `0x38858c` | RtAnimInterpolatorSetKeyFrameCallBacks | — | READ | No |
| `0x387df8` | AnimClose | — | READ | No |
| `0x387e2c` | RtAnimRegisterInterpolationScheme | — | READ | No |
| `0x387eb4` | RtAnimGetInterpolatorInfo | — | READ | No |
| `0x387f1c` | RtAnimAnimationCreate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99aad0` | — | — | — | DATA | No |
