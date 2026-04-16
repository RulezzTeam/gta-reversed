# Global `CarNumberMultiplier`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985da8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** inifile.h:17

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: CarNumberMultiplier
// Address:  0x985da8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  inifile.h:17

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float CarNumberMultiplier = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fed8` | — | — | DATA | No |
| `0x5d71a8` | CIniFile::LoadIniFile | CIniFile | PARAM | No |
| `0x5d71b0` | CIniFile::LoadIniFile | CIniFile | READ | No |
| `0x5d71c0` | CIniFile::LoadIniFile | CIniFile | WRITE | No |
