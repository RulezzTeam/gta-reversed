# Global `PTR_Write_0093fb38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fb38` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 2c 5d 00 00 00 00 00`

**Decoded Value:** `005d2cb4`

### C-like Declaration

```c
// Global Variable: PTR_Write_0093fb38
// Address:  0x93fb38
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 2c 5d 00 00 00 00 00
// Decoded value:   005d2cb4

pointer PTR_Write_0093fb38 = 005d2cb4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d514` | CFileMgr::Write | CFileMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2cb4` | CFileMgr::Write | — | — | DATA | No |
