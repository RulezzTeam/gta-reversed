# Global `s_Could_not_open_file:_%s_00837873`

| Property | Value |
| -------- | ----- |
| **Address** | `0x837873` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 24 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `43 6f 75 6c 64 20 6e 6f 74 20 6f 70 65 6e 20 66 69 6c 65 3a 20 25 73 00`

**Decoded Value:** `Could not open file: %s`

### C-like Declaration

```c
// Global Variable: s_Could_not_open_file:_%s_00837873
// Address:  0x837873
// Type:     string
// Size:     24 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 43 6f 75 6c 64 20 6e 6f 74 20 6f 70 65 6e 20 66 69 6c 65 3a 20 25 73 00
// Decoded value:   Could not open file: %s

const char* s_Could_not_open_file:_%s_00837873 = "Could not open file: %s";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x42b3b4` | NVHHDDSLoad | — | PARAM | No |
