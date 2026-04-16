# Global `PTR_s_IsKeyboardShown_0094c698`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c698` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 49 9b 00 00 00 00 00`

**Decoded Value:** `009b4930`

### C-like Declaration

```c
// Global Variable: PTR_s_IsKeyboardShown_0094c698
// Address:  0x94c698
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 49 9b 00 00 00 00 00
// Decoded value:   009b4930

pointer PTR_s_IsKeyboardShown_0094c698 = 009b4930;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42a20c` | NVEventJNIInit | — | READ | No |
| `0x41d9bc` | WarKeyboardInit | — | READ | No |
| `0x41de10` | OS_KeyboardRequest | — | READ | No |
| `0x41debc` | OS_KeyboardIsSoftVisible | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4930` | — | — | — | DATA | No |
