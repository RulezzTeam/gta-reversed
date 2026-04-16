# Global `PTR_ReadBytes_0093fc28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fc28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 2c 5d 00 00 00 00 00`

**Decoded Value:** `005d2c8c`

### C-like Declaration

```c
// Global Variable: PTR_ReadBytes_0093fc28
// Address:  0x93fc28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 2c 5d 00 00 00 00 00
// Decoded value:   005d2c8c

pointer PTR_ReadBytes_0093fc28 = 005d2c8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d6f4` | CFileMgr::ReadBytes | CFileMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2c8c` | CFileMgr::ReadBytes | — | — | DATA | No |
