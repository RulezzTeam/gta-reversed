# Global `PTR_loaderSemaphore_0094c8f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c8f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 e3 9b 00 00 00 00 00`

**Decoded Value:** `009be328`

### C-like Declaration

```c
// Global Variable: PTR_loaderSemaphore_0094c8f0
// Address:  0x94c8f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 e3 9b 00 00 00 00 00
// Decoded value:   009be328

pointer PTR_loaderSemaphore_0094c8f0 = 009be328;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4379e0` | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | READ | No |
| `0x437a6c` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | READ | No |
| `0x437708` | AddLoaderTask | — | READ | No |
| `0x437824` | BankLoadingThread | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be328` | — | — | — | DATA | No |
