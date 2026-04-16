# Global `PTR_ms_rootDirName_00949f18`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949f18` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 11 cc 00 00 00 00 00`

**Decoded Value:** `00cc11cc`

### C-like Declaration

```c
// Global Variable: PTR_ms_rootDirName_00949f18
// Address:  0x949f18
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 11 cc 00 00 00 00 00
// Decoded value:   00cc11cc

pointer PTR_ms_rootDirName_00949f18 = 00cc11cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d28e4` | CFileMgr::ChangeDir | CFileMgr | READ | No |
| `0x5d2964` | CFileMgr::SetDir | CFileMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc11cc` | — | — | — | DATA | No |
