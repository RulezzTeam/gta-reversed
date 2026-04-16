# Global `PTR_DrawSprite_00943620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943620` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 43 45 00 00 00 00 00`

**Decoded Value:** `00454390`

### C-like Declaration

```c
// Global Variable: PTR_DrawSprite_00943620
// Address:  0x943620
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 43 45 00 00 00 00 00
// Decoded value:   00454390

pointer PTR_DrawSprite_00943620 = 00454390;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324ae4` | MenuScreen::DrawSprite | MenuScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x454390` | MenuScreen::DrawSprite | — | — | DATA | No |
