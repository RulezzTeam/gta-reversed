# Global `PTR_Draw_009448c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9448c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c dc 7e 00 00 00 00 00`

**Decoded Value:** `007edc5c`

### C-like Declaration

```c
// Global Variable: PTR_Draw_009448c8
// Address:  0x9448c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c dc 7e 00 00 00 00 00
// Decoded value:   007edc5c

pointer PTR_Draw_009448c8 = 007edc5c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327034` | CSprite2d::Draw | CSprite2d | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7edc5c` | CSprite2d::Draw | — | — | DATA | No |
