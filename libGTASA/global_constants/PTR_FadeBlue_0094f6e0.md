# Global `PTR_FadeBlue_0094f6e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f6e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0e 7f dc 00 00 00 00 00`

**Decoded Value:** `00dc7f0e`

### C-like Declaration

```c
// Global Variable: PTR_FadeBlue_0094f6e0
// Address:  0x94f6e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0e 7f dc 00 00 00 00 00
// Decoded value:   00dc7f0e

pointer PTR_FadeBlue_0094f6e0 = 00dc7f0e;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d7ff8` | DoFade | — | READ | No |
| `0x5bf268` | CCamera::SetFadeColour | CCamera | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc7f0e` | — | — | — | DATA | No |
