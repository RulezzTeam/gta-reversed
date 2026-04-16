# Global `PTR_DrawTextDirect_00946fd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946fd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 52 45 00 00 00 00 00`

**Decoded Value:** `004552f8`

### C-like Declaration

```c
// Global Variable: PTR_DrawTextDirect_00946fd8
// Address:  0x946fd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 52 45 00 00 00 00 00
// Decoded value:   004552f8

pointer PTR_DrawTextDirect_00946fd8 = 004552f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32be54` | MenuScreen::DrawTextDirect | MenuScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4552f8` | MenuScreen::DrawTextDirect | — | — | DATA | No |
