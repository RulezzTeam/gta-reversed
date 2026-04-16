# Global `SETTINGS_VERSION_NUM`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b390` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments


**Plate Comment:** SETTINGS_VERSION_NUM

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `08 00`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: SETTINGS_VERSION_NUM
// Address:  0x83b390
// Type:     TerminatedCString
// Size:     2 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 08 00
// Decoded value:   

const char* SETTINGS_VERSION_NUM = "";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x467cf4` | Menu_SaveSettings | — | PARAM | No |
