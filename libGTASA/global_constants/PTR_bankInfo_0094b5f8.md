# Global `PTR_bankInfo_0094b5f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b5f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 e3 9b 00 00 00 00 00`

**Decoded Value:** `009be308`

### C-like Declaration

```c
// Global Variable: PTR_bankInfo_0094b5f8
// Address:  0x94b5f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 e3 9b 00 00 00 00 00
// Decoded value:   009be308

pointer PTR_bankInfo_0094b5f8 = 009be308;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332860` | _GLOBAL__sub_I_AEMP3BankLoader.cpp | — | READ | No |
| `0x438d94` | LoadTask::TryLoadSound | LoadTask | READ | No |
| `0x438af4` | LoadTask::TryLoadSound | LoadTask | READ | No |
| `0x437e20` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be308` | — | — | — | DATA | No |
