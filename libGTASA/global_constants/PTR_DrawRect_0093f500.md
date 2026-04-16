# Global `PTR_DrawRect_0093f500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f500` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c e9 7e 00 00 00 00 00`

**Decoded Value:** `007ee91c`

### C-like Declaration

```c
// Global Variable: PTR_DrawRect_0093f500
// Address:  0x93f500
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c e9 7e 00 00 00 00 00
// Decoded value:   007ee91c

pointer PTR_DrawRect_0093f500 = 007ee91c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c8a4` | CSprite2d::DrawRect | CSprite2d | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ee91c` | CSprite2d::DrawRect | — | — | DATA | No |
