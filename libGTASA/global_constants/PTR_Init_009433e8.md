# Global `PTR_Init_009433e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9433e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 c2 49 00 00 00 00 00`

**Decoded Value:** `0049c2c0`

### C-like Declaration

```c
// Global Variable: PTR_Init_009433e8
// Address:  0x9433e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 c2 49 00 00 00 00 00
// Decoded value:   0049c2c0

pointer PTR_Init_009433e8 = 0049c2c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324674` | CCollision::Init | CCollision | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x49c2c0` | CCollision::Init | — | — | DATA | No |
