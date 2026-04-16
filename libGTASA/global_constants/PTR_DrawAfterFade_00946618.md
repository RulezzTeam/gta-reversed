# Global `PTR_DrawAfterFade_00946618`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946618` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 f9 61 00 00 00 00 00`

**Decoded Value:** `0061f9b0`

### C-like Declaration

```c
// Global Variable: PTR_DrawAfterFade_00946618
// Address:  0x946618
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 f9 61 00 00 00 00 00
// Decoded value:   0061f9b0

pointer PTR_DrawAfterFade_00946618 = 0061f9b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32aad4` | CHud::DrawAfterFade | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x61f9b0` | CHud::DrawAfterFade | — | — | DATA | No |
