# Global `s_stream.ini_00859cc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x859cc0` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 11 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `73 74 72 65 61 6d 2e 69 6e 69 00`

**Decoded Value:** `stream.ini`

### C-like Declaration

```c
// Global Variable: s_stream.ini_00859cc0
// Address:  0x859cc0
// Type:     TerminatedCString
// Size:     11 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 73 74 72 65 61 6d 2e 69 6e 69 00
// Decoded value:   stream.ini

const char* s_stream.ini_00859cc0 = "stream.ini";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65ec6c` | CStreaming::ReadIniFile | CStreaming | PARAM | No |
