# Global `PTR_LoadFile_00944758`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944758` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 2a 5d 00 00 00 00 00`

**Decoded Value:** `005d2a80`

### C-like Declaration

```c
// Global Variable: PTR_LoadFile_00944758
// Address:  0x944758
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 2a 5d 00 00 00 00 00
// Decoded value:   005d2a80

pointer PTR_LoadFile_00944758 = 005d2a80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326d54` | CFileMgr::LoadFile | CFileMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d2a80` | CFileMgr::LoadFile | — | — | DATA | No |
