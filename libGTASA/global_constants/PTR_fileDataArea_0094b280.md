# Global `PTR_fileDataArea_0094b280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b280` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 11 cc 00 00 00 00 00`

**Decoded Value:** `00cc11c8`

### C-like Declaration

```c
// Global Variable: PTR_fileDataArea_0094b280
// Address:  0x94b280
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 11 cc 00 00 00 00 00
// Decoded value:   00cc11c8

pointer PTR_fileDataArea_0094b280 = 00cc11c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d289c` | CFileMgr::Initialise | CFileMgr | READ | No |
| `0x5d28c0` | CFileMgr::ChangeDir | CFileMgr | READ | No |
| `0x5d294c` | CFileMgr::SetDir | CFileMgr | READ | No |
| `0x5d29c0` | CFileMgr::SetDirMyDocuments | CFileMgr | READ | No |
| `0x5d2ab4` | CFileMgr::LoadFile | CFileMgr | READ | No |
| `0x5d2bb4` | CFileMgr::OpenFile | CFileMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc11c8` | — | — | — | DATA | No |
