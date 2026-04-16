# Global `PTR_fileMutex_0094b440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b440` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 46 9b 00 00 00 00 00`

**Decoded Value:** `009b4698`

### C-like Declaration

```c
// Global Variable: PTR_fileMutex_0094b440
// Address:  0x94b440
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 46 9b 00 00 00 00 00
// Decoded value:   009b4698

pointer PTR_fileMutex_0094b440 = 009b4698;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41b4ac` | AND_FileInitialize | — | READ | No |
| `0x41b51c` | AND_FileCleanup | — | READ | No |
| `0x41b594` | AsyncFileLock | — | READ | No |
| `0x41b5d0` | AND_FileUpdate | — | READ | No |
| `0x41b5a8` | AsyncFileUnlock | — | READ | No |
| `0x41ba6c` | OS_FileOpen | — | READ | No |
| `0x41bb7c` | OS_FileOpen | — | READ | No |
| `0x41f08c` | NVEventAppMain | — | READ | No |
| `0x41f488` | NVEventAppMain | — | READ | No |
| `0x436484` | AndroidFile::UpdateRead | AndroidFile | READ | No |
| `0x4365f8` | AndroidFile::AsyncFlush | AndroidFile | READ | No |
| `0x41c0d8` | OS_FileClose | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4698` | — | — | — | DATA | No |
