# Global `PTR_ClearSmallMessagesOnly_009488a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9488a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `04 c1 76 00 00 00 00 00`

**Decoded Value:** `0076c104`

### C-like Declaration

```c
// Global Variable: PTR_ClearSmallMessagesOnly_009488a0
// Address:  0x9488a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 04 c1 76 00 00 00 00 00
// Decoded value:   0076c104

pointer PTR_ClearSmallMessagesOnly_009488a0 = 0076c104;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32efe4` | CMessages::ClearSmallMessagesOnly | CMessages | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x76c104` | CMessages::ClearSmallMessagesOnly | — | — | DATA | No |
