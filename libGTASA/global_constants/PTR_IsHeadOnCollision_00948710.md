# Global `PTR_IsHeadOnCollision_00948710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948710` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 35 54 00 00 00 00 00`

**Decoded Value:** `00543584`

### C-like Declaration

```c
// Global Variable: PTR_IsHeadOnCollision_00948710
// Address:  0x948710
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 35 54 00 00 00 00 00
// Decoded value:   00543584

pointer PTR_IsHeadOnCollision_00948710 = 00543584;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ecc4` | CEventObjectCollision::IsHeadOnCollision | CEventObjectCollision | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x543584` | CEventObjectCollision::IsHeadOnCollision | — | — | DATA | No |
