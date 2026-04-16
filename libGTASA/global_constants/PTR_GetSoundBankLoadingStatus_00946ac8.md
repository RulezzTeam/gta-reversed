# Global `PTR_GetSoundBankLoadingStatus_00946ac8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946ac8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 86 43 00 00 00 00 00`

**Decoded Value:** `00438638`

### C-like Declaration

```c
// Global Variable: PTR_GetSoundBankLoadingStatus_00946ac8
// Address:  0x946ac8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 86 43 00 00 00 00 00
// Decoded value:   00438638

pointer PTR_GetSoundBankLoadingStatus_00946ac8 = 00438638;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b434` | CAEMP3BankLoader::GetSoundBankLoadingStatus | CAEMP3BankLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x438638` | CAEMP3BankLoader::GetSoundBankLoadingStatus | — | — | DATA | No |
