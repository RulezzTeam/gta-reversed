# Global `PTR_operator_new_00943b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943b30` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 58 7a 00 00 00 00 00`

**Decoded Value:** `007a58dc`

### C-like Declaration

```c
// Global Variable: PTR_operator_new_00943b30
// Address:  0x943b30
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 58 7a 00 00 00 00 00
// Decoded value:   007a58dc

pointer PTR_operator_new_00943b30 = 007a58dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325504` | CVehicle::operator_new | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a58dc` | CVehicle::operator_new | — | — | DATA | No |
