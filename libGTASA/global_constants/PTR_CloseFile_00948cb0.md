# Global `PTR_CloseFile_00948cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948cb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c 2f 5d 00 00 00 00 00`

**Decoded Value:** `005d2f4c`

### C-like Declaration

```c
// Global Variable: PTR_CloseFile_00948cb0
// Address:  0x948cb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c 2f 5d 00 00 00 00 00
// Decoded value:   005d2f4c

pointer PTR_CloseFile_00948cb0 = 005d2f4c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f804` | CFileMgr::CloseFile | CFileMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2f4c` | CFileMgr::CloseFile | — | — | DATA | No |
