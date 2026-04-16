# Global `PTR_LimitAngle_00949260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949260` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 6e 5d 00 00 00 00 00`

**Decoded Value:** `005d6e08`

### C-like Declaration

```c
// Global Variable: PTR_LimitAngle_00949260
// Address:  0x949260
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 6e 5d 00 00 00 00 00
// Decoded value:   005d6e08

pointer PTR_LimitAngle_00949260 = 005d6e08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330364` | CGeneral::LimitAngle | CGeneral | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d6e08` | CGeneral::LimitAngle | — | — | DATA | No |
