# Global `s_gta3.ini_008502a4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8502a4` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `67 74 61 33 2e 69 6e 69 00`

**Decoded Value:** `gta3.ini`

### C-like Declaration

```c
// Global Variable: s_gta3.ini_008502a4
// Address:  0x8502a4
// Type:     TerminatedCString
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 67 74 61 33 2e 69 6e 69 00
// Decoded value:   gta3.ini

const char* s_gta3.ini_008502a4 = "gta3.ini";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5d7124` | CIniFile::LoadIniFile | CIniFile | PARAM | No |
