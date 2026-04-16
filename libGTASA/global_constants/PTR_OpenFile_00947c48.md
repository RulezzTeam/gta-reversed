# Global `PTR_OpenFile_00947c48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947c48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 2b 5d 00 00 00 00 00`

**Decoded Value:** `005d2b74`

### C-like Declaration

```c
// Global Variable: PTR_OpenFile_00947c48
// Address:  0x947c48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 2b 5d 00 00 00 00 00
// Decoded value:   005d2b74

pointer PTR_OpenFile_00947c48 = 005d2b74;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d734` | CFileMgr::OpenFile | CFileMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2b74` | CFileMgr::OpenFile | — | — | DATA | No |
