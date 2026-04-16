# Global `PTR_storageFiles_0094c210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c210` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 50 9b 00 00 00 00 00`

**Decoded Value:** `009b5010`

### C-like Declaration

```c
// Global Variable: PTR_storageFiles_0094c210
// Address:  0x94c210
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 50 9b 00 00 00 00 00
// Decoded value:   009b5010

pointer PTR_storageFiles_0094c210 = 009b5010;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3325d0` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | READ | No |
| `0x420018` | ZIPFile::FindFromStorage | ZIPFile | READ | No |
| `0x426e58` | ZIP_AddStorage | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b5010` | — | — | — | DATA | No |
