# Global `PTR_loaderMutex_0094d438`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d438` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 e3 9b 00 00 00 00 00`

**Decoded Value:** `009be368`

### C-like Declaration

```c
// Global Variable: PTR_loaderMutex_0094d438
// Address:  0x94d438
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 e3 9b 00 00 00 00 00
// Decoded value:   009be368

pointer PTR_loaderMutex_0094d438 = 009be368;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4382e4` | CAEMP3BankLoader::LoadRequest | CAEMP3BankLoader | READ | No |
| `0x4379f8` | CAEMP3BankLoader::CAEMP3BankLoader | CAEMP3BankLoader | READ | No |
| `0x437ac8` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | READ | No |
| `0x437f98` | CAEMP3BankLoader::Service | CAEMP3BankLoader | READ | No |
| `0x438244` | CAEMP3BankLoader::Service | CAEMP3BankLoader | READ | No |
| `0x437668` | AddLoaderTask | — | READ | No |
| `0x437740` | HasLoadTask | — | READ | No |
| `0x437828` | BankLoadingThread | — | READ | No |
| `0x437940` | BankLoadingThread | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be368` | — | — | — | DATA | No |
