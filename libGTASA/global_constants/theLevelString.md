# Global `theLevelString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837030` |
| **Type** | `char[7][6]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 42 bytes |

## Comments

**EOL Comment:** nv_log.cpp:139

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 45 42 55 47 00 54 52 41 43 45 00 49 4e 46 4f 00 00 57 41 52 4e 00 00 45 52 52 4f 52 00 46 41 54 41 4c 00 3f 3f 3f 00 00 00`

### C-like Declaration

```c
// Global Variable: theLevelString
// Address:  0x837030
// Type:     char[7][6]
// Size:     42 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  nv_log.cpp:139

// Raw bytes (hex): 44 45 42 55 47 00 54 52 41 43 45 00 49 4e 46 4f 00 00 57 41 52 4e 00 00 45 52 52 4f 52 00 46 41 54 41 4c 00 3f 3f 3f 00 00 00

char[7][6] theLevelString = 0x4445425547005452;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42f0c4` | NVLogLevelString | — | DATA | No |
| `0x42ea8c` | NVDefaultLogMessage | — | PARAM | No |
