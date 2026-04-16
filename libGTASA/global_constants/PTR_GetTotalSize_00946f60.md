# Global `PTR_GetTotalSize_00946f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946f60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 2f 5d 00 00 00 00 00`

**Decoded Value:** `005d2f68`

### C-like Declaration

```c
// Global Variable: PTR_GetTotalSize_00946f60
// Address:  0x946f60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 2f 5d 00 00 00 00 00
// Decoded value:   005d2f68

pointer PTR_GetTotalSize_00946f60 = 005d2f68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32bd64` | CFileMgr::GetTotalSize | CFileMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2f68` | CFileMgr::GetTotalSize | — | — | DATA | No |
