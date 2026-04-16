# Global `PTR_loaderTasks_0094e2b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e2b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 e3 9b 00 00 00 00 00`

**Decoded Value:** `009be348`

### C-like Declaration

```c
// Global Variable: PTR_loaderTasks_0094e2b0
// Address:  0x94e2b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 e3 9b 00 00 00 00 00
// Decoded value:   009be348

pointer PTR_loaderTasks_0094e2b0 = 009be348;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x332884` | _GLOBAL__sub_I_AEMP3BankLoader.cpp | — | READ | No |
| `0x438304` | CAEMP3BankLoader::LoadRequest | CAEMP3BankLoader | READ | No |
| `0x437680` | AddLoaderTask | — | READ | No |
| `0x437760` | HasLoadTask | — | READ | No |
| `0x43782c` | BankLoadingThread | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be348` | — | — | — | DATA | No |
