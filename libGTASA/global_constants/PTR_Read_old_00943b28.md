# Global `PTR_Read_old_00943b28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943b28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 2c 5d 00 00 00 00 00`

**Decoded Value:** `005d2c64`

### C-like Declaration

```c
// Global Variable: PTR_Read_old_00943b28
// Address:  0x943b28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 2c 5d 00 00 00 00 00
// Decoded value:   005d2c64

pointer PTR_Read_old_00943b28 = 005d2c64;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3254f4` | CFileMgr::Read_old | CFileMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2c64` | CFileMgr::Read_old | — | — | DATA | No |
