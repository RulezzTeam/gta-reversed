# Global `PTR_storageMutex_0094c0f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c0f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 50 9b 00 00 00 00 00`

**Decoded Value:** `009b5020`

### C-like Declaration

```c
// Global Variable: PTR_storageMutex_0094c0f8
// Address:  0x94c0f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 50 9b 00 00 00 00 00
// Decoded value:   009b5020

pointer PTR_storageMutex_0094c0f8 = 009b5020;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41ffc4` | ZIPFile::FindFromStorage | ZIPFile | READ | No |
| `0x426d88` | LockStorage | — | READ | No |
| `0x426de0` | UnlockStorage | — | READ | No |
| `0x426e08` | ZIP_AddStorage | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b5020` | — | — | — | DATA | No |
