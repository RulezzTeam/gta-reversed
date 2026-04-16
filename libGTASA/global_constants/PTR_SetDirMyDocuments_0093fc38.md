# Global `PTR_SetDirMyDocuments_0093fc38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fc38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 29 5d 00 00 00 00 00`

**Decoded Value:** `005d29bc`

### C-like Declaration

```c
// Global Variable: PTR_SetDirMyDocuments_0093fc38
// Address:  0x93fc38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 29 5d 00 00 00 00 00
// Decoded value:   005d29bc

pointer PTR_SetDirMyDocuments_0093fc38 = 005d29bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d714` | CFileMgr::SetDirMyDocuments | CFileMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d29bc` | CFileMgr::SetDirMyDocuments | — | — | DATA | No |
