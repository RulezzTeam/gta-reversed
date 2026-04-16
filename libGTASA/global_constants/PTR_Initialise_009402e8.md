# Global `PTR_Initialise_009402e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9402e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `2c 28 5d 00 00 00 00 00`

**Decoded Value:** `005d282c`

### C-like Declaration

```c
// Global Variable: PTR_Initialise_009402e8
// Address:  0x9402e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 2c 28 5d 00 00 00 00 00
// Decoded value:   005d282c

pointer PTR_Initialise_009402e8 = 005d282c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e474` | CFileMgr::Initialise | CFileMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d282c` | CFileMgr::Initialise | — | — | DATA | No |
