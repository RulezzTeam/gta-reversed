# Global `PTR_DrawSlider_00946cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946cd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 55 45 00 00 00 00 00`

**Decoded Value:** `004555dc`

### C-like Declaration

```c
// Global Variable: PTR_DrawSlider_00946cd0
// Address:  0x946cd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 55 45 00 00 00 00 00
// Decoded value:   004555dc

pointer PTR_DrawSlider_00946cd0 = 004555dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b844` | MenuScreen::DrawSlider | MenuScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4555dc` | MenuScreen::DrawSlider | — | — | DATA | No |
