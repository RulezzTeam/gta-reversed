# Global `PTR_killLoaderThread_0094b0b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b0b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 e3 9b 00 00 00 00 00`

**Decoded Value:** `009be330`

### C-like Declaration

```c
// Global Variable: PTR_killLoaderThread_0094b0b8
// Address:  0x94b0b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 e3 9b 00 00 00 00 00
// Decoded value:   009be330

pointer PTR_killLoaderThread_0094b0b8 = 009be330;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x438980` | LoadTask::Load | LoadTask | READ | No |
| `0x437a78` | CAEMP3BankLoader::~CAEMP3BankLoader | CAEMP3BankLoader | READ | No |
| `0x4377fc` | BankLoadingThread | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be330` | — | — | — | DATA | No |
