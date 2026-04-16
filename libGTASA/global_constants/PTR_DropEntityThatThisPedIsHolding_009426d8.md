# Global `PTR_DropEntityThatThisPedIsHolding_009426d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9426d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc b6 69 00 00 00 00 00`

**Decoded Value:** `0069b6bc`

### C-like Declaration

```c
// Global Variable: PTR_DropEntityThatThisPedIsHolding_009426d8
// Address:  0x9426d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc b6 69 00 00 00 00 00
// Decoded value:   0069b6bc

pointer PTR_DropEntityThatThisPedIsHolding_009426d8 = 0069b6bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322c54` | CPed::DropEntityThatThisPedIsHolding | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69b6bc` | CPed::DropEntityThatThisPedIsHolding | — | — | DATA | No |
