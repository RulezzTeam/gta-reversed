# Global `PTR_SetDir_0093db50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93db50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 29 5d 00 00 00 00 00`

**Decoded Value:** `005d293c`

### C-like Declaration

```c
// Global Variable: PTR_SetDir_0093db50
// Address:  0x93db50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 29 5d 00 00 00 00 00
// Decoded value:   005d293c

pointer PTR_SetDir_0093db50 = 005d293c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319544` | CFileMgr::SetDir | CFileMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d293c` | CFileMgr::SetDir | — | — | DATA | No |
