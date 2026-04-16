# Global `PTR_BasePath_0094b268`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b268` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 46 9b 00 00 00 00 00`

**Decoded Value:** `009b4690`

### C-like Declaration

```c
// Global Variable: PTR_BasePath_0094b268
// Address:  0x94b268
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 46 9b 00 00 00 00 00
// Decoded value:   009b4690

pointer PTR_BasePath_0094b268 = 009b4690;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41b66c` | OS_SetFilePathOffset | — | READ | No |
| `0x41b868` | OS_FileOpen | — | READ | No |
| `0x41caa8` | OS_FileGetDate | — | READ | No |
| `0x41cbb8` | OS_FileListUserFiles | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b4690` | — | — | — | DATA | No |
