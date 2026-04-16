# Global `s_PNG_TRANSFORM_STRIP_FILLER:_BEFO_008180af`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8180af` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 55 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 4e 47 5f 54 52 41 4e 53 46 4f 52 4d 5f 53 54 52 49 50 5f 46 49 4c 4c 45 52 3a 20 42 45 46 4f 52 45 2b 41 46 54 45 52 20 6e 6f 74 20 73 75 70 70 6f 72 74 65 64 00`

**Decoded Value:** `PNG_TRANSFORM_STRIP_FILLER: BEFORE+AFTER not supported`

### C-like Declaration

```c
// Global Variable: s_PNG_TRANSFORM_STRIP_FILLER:_BEFO_008180af
// Address:  0x8180af
// Type:     TerminatedCString
// Size:     55 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 4e 47 5f 54 52 41 4e 53 46 4f 52 4d 5f 53 54 52 49 50 5f 46 49 4c 4c 45 52 3a 20 42 45 46 4f 52 45 2b 41 46 54 45 52 20 6e 6f 74 20 73 75 70 70 6f 72 74 65 64 00
// Decoded value:   PNG_TRANSFORM_STRIP_FILLER: BEFORE+AFTER not supported

const char* s_PNG_TRANSFORM_STRIP_FILLER:_BEFO_008180af = "PNG_TRANSFORM_STRIP_FILLER: BEFORE+AFTER not supported";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3a6bb4` | png_write_png | — | PARAM | No |
