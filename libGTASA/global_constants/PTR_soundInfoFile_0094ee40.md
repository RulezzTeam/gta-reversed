# Global `PTR_soundInfoFile_0094ee40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ee40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 e3 9b 00 00 00 00 00`

**Decoded Value:** `009be318`

### C-like Declaration

```c
// Global Variable: PTR_soundInfoFile_0094ee40
// Address:  0x94ee40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 e3 9b 00 00 00 00 00
// Decoded value:   009be318

pointer PTR_soundInfoFile_0094ee40 = 009be318;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x438da8` | LoadTask::TryLoadSound | LoadTask | READ | No |
| `0x437ad8` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | READ | No |
| `0x437e00` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be318` | — | — | — | DATA | No |
