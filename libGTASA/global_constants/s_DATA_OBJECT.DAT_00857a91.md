# Global `s_DATA\OBJECT.DAT_00857a91`

| Property | Value |
| -------- | ----- |
| **Address** | `0x857a91` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 41 54 41 5c 4f 42 4a 45 43 54 2e 44 41 54 00`

**Decoded Value:** `DATA\\OBJECT.DAT`

### C-like Declaration

```c
// Global Variable: s_DATA\OBJECT.DAT_00857a91
// Address:  0x857a91
// Type:     TerminatedCString
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 44 41 54 41 5c 4f 42 4a 45 43 54 2e 44 41 54 00
// Decoded value:   DATA\OBJECT.DAT

const char* s_DATA\OBJECT.DAT_00857a91 = "DATA\\OBJECT.DAT";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x651e28` | CFileLoader::LoadLevel | CFileLoader | PARAM | No |
