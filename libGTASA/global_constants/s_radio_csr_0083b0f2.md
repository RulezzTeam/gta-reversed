# Global `s_radio_csr_0083b0f2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83b0f2` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 10 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `72 61 64 69 6f 5f 63 73 72 00`

**Decoded Value:** `radio_csr`

### C-like Declaration

```c
// Global Variable: s_radio_csr_0083b0f2
// Address:  0x83b0f2
// Type:     TerminatedCString
// Size:     10 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 72 61 64 69 6f 5f 63 73 72 00
// Decoded value:   radio_csr

const char* s_radio_csr_0083b0f2 = "radio_csr";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x986a28` | — | — | DATA | No |
| `0x463a80` | AudioScreen::RadioSelection::RadioSelection | RadioSelection | PARAM | No |
