# Global `PTR_SetCounterFlashWhenFirstDisplayed_009460c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9460c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 b3 4d 00 00 00 00 00`

**Decoded Value:** `004db338`

### C-like Declaration

```c
// Global Variable: PTR_SetCounterFlashWhenFirstDisplayed_009460c8
// Address:  0x9460c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 b3 4d 00 00 00 00 00
// Decoded value:   004db338

pointer PTR_SetCounterFlashWhenFirstDisplayed_009460c8 = 004db338;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a034` | COnscreenTimer::SetCounterFlashWhenFirstDisplayed | COnscreenTimer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4db338` | COnscreenTimer::SetCounterFlashWhenFirstDisplayed | — | — | DATA | No |
