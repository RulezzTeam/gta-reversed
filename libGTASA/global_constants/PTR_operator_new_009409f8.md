# Global `PTR_operator_new_009409f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9409f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 f6 4e 00 00 00 00 00`

**Decoded Value:** `004ef6d8`

### C-like Declaration

```c
// Global Variable: PTR_operator_new_009409f8
// Address:  0x9409f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 f6 4e 00 00 00 00 00
// Decoded value:   004ef6d8

pointer PTR_operator_new_009409f8 = 004ef6d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f294` | CNodeRoute::operator_new | CNodeRoute | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4ef6d8` | CNodeRoute::operator_new | — | — | DATA | No |
