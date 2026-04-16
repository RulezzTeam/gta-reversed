# Global `nullString`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8134d0` |
| **Type** | `RwChar[1]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** babintex.cpp:88

**Plate Comment:** nullString

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00`

**Decoded Value:** ``

### C-like Declaration

```c
// Global Variable: nullString
// Address:  0x8134d0
// Type:     RwChar[1]
// Size:     1 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  babintex.cpp:88

// Raw bytes (hex): 00
// Decoded value:   

const char* nullString = "";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36c00c` | _rwStringStreamGetSize | — | PARAM | No |
| `0x36c058` | _rwStringStreamWrite | — | PARAM | No |
