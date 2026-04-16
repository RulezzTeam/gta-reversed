# Global `PTR_IsSoundLoaded_00941e18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941e18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 85 43 00 00 00 00 00`

**Decoded Value:** `0043857c`

### C-like Declaration

```c
// Global Variable: PTR_IsSoundLoaded_00941e18
// Address:  0x941e18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 85 43 00 00 00 00 00
// Decoded value:   0043857c

pointer PTR_IsSoundLoaded_00941e18 = 0043857c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321ad4` | CAEMP3BankLoader::IsSoundLoaded | CAEMP3BankLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43857c` | CAEMP3BankLoader::IsSoundLoaded | — | — | DATA | No |
