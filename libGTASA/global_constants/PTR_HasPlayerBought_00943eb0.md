# Global `PTR_HasPlayerBought_00943eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943eb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 02 53 00 00 00 00 00`

**Decoded Value:** `00530228`

### C-like Declaration

```c
// Global Variable: PTR_HasPlayerBought_00943eb0
// Address:  0x943eb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 02 53 00 00 00 00 00
// Decoded value:   00530228

pointer PTR_HasPlayerBought_00943eb0 = 00530228;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325c04` | CShopping::HasPlayerBought | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x530228` | CShopping::HasPlayerBought | — | — | DATA | No |
