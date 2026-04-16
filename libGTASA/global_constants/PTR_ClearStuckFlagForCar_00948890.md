# Global `PTR_ClearStuckFlagForCar_00948890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948890` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 17 4f 00 00 00 00 00`

**Decoded Value:** `004f17f8`

### C-like Declaration

```c
// Global Variable: PTR_ClearStuckFlagForCar_00948890
// Address:  0x948890
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 17 4f 00 00 00 00 00
// Decoded value:   004f17f8

pointer PTR_ClearStuckFlagForCar_00948890 = 004f17f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32efc4` | CStuckCarCheck::ClearStuckFlagForCar | CStuckCarCheck | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4f17f8` | CStuckCarCheck::ClearStuckFlagForCar | — | — | DATA | No |
