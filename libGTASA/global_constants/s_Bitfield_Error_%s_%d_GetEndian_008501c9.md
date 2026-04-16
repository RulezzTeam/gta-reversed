# Global `s_Bitfield_Error:(%s_%d)_GetEndian_008501c9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8501c9` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 53 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `42 69 74 66 69 65 6c 64 20 45 72 72 6f 72 3a 28 25 73 20 25 64 29 20 47 65 74 45 6e 64 69 61 6e 42 69 74 66 69 65 6c 64 28 2a 76 61 6c 2c 30 78 31 2c 33 29 00`

**Decoded Value:** `Bitfield Error:(%s %d) GetEndianBitfield(*val,0x1,3)`

### C-like Declaration

```c
// Global Variable: s_Bitfield_Error:(%s_%d)_GetEndian_008501c9
// Address:  0x8501c9
// Type:     TerminatedCString
// Size:     53 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 42 69 74 66 69 65 6c 64 20 45 72 72 6f 72 3a 28 25 73 20 25 64 29 20 47 65 74 45 6e 64 69 61 6e 42 69 74 66 69 65 6c 64 28 2a 76 61 6c 2c 30 78 31 2c 33 29 00
// Decoded value:   Bitfield Error:(%s %d) GetEndianBitfield(*val,0x1,3)

const char* s_Bitfield_Error:(%s_%d)_GetEndian_008501c9 = "Bitfield Error:(%s %d) GetEndianBitfield(*val,0x1,3)";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d0f40` | CFileLoader::LoadCollisionModelVer2 | CFileLoader | PARAM | No |
