# Global `PTR_firstAsyncFile_0094cf50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cf50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 46 9b 00 00 00 00 00`

**Decoded Value:** `009b46a0`

### C-like Declaration

```c
// Global Variable: PTR_firstAsyncFile_0094cf50
// Address:  0x94cf50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 46 9b 00 00 00 00 00
// Decoded value:   009b46a0

pointer PTR_firstAsyncFile_0094cf50 = 009b46a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41b5f8` | AND_FileUpdate | — | READ | No |
| `0x41ba7c` | OS_FileOpen | — | READ | No |
| `0x41bb8c` | OS_FileOpen | — | READ | No |
| `0x41c0e8` | OS_FileClose | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b46a0` | — | — | — | DATA | No |
