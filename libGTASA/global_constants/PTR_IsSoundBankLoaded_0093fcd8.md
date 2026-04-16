# Global `PTR_IsSoundBankLoaded_0093fcd8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fcd8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 84 43 00 00 00 00 00`

**Decoded Value:** `00438454`

### C-like Declaration

```c
// Global Variable: PTR_IsSoundBankLoaded_0093fcd8
// Address:  0x93fcd8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 84 43 00 00 00 00 00
// Decoded value:   00438454

pointer PTR_IsSoundBankLoaded_0093fcd8 = 00438454;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d854` | CAEMP3BankLoader::IsSoundBankLoaded | CAEMP3BankLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x438454` | CAEMP3BankLoader::IsSoundBankLoaded | — | — | DATA | No |
