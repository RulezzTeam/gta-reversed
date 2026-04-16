# Global `PTR_Init_00941fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941fb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 9d 7c 00 00 00 00 00`

**Decoded Value:** `007c9d0c`

### C-like Declaration

```c
// Global Variable: PTR_Init_00941fb0
// Address:  0x941fb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 9d 7c 00 00 00 00 00
// Decoded value:   007c9d0c

pointer PTR_Init_00941fb0 = 007c9d0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321e04` | CMovingThings::Init | CMovingThings | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7c9d0c` | CMovingThings::Init | — | — | DATA | No |
