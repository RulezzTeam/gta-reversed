# Global `PTR_GetErrorReadWrite_009465c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9465c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 2f 5d 00 00 00 00 00`

**Decoded Value:** `005d2f78`

### C-like Declaration

```c
// Global Variable: PTR_GetErrorReadWrite_009465c8
// Address:  0x9465c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 2f 5d 00 00 00 00 00
// Decoded value:   005d2f78

pointer PTR_GetErrorReadWrite_009465c8 = 005d2f78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32aa34` | CFileMgr::GetErrorReadWrite | CFileMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2f78` | CFileMgr::GetErrorReadWrite | — | — | DATA | No |
