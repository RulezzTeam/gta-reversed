# Global `PTR_LoadIniFile_009413f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9413f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 70 5d 00 00 00 00 00`

**Decoded Value:** `005d70fc`

### C-like Declaration

```c
// Global Variable: PTR_LoadIniFile_009413f0
// Address:  0x9413f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 70 5d 00 00 00 00 00
// Decoded value:   005d70fc

pointer PTR_LoadIniFile_009413f0 = 005d70fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320684` | CIniFile::LoadIniFile | CIniFile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d70fc` | CIniFile::LoadIniFile | — | — | DATA | No |
