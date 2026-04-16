# Global `KKDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4d3c` |
| **Type** | `uchar[100]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 100 bytes |

## Comments

**EOL Comment:** ANDKeyboard.cpp:32

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: KKDown
// Address:  0x9b4d3c
// Type:     uchar[100]
// Size:     100 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDKeyboard.cpp:32


uchar[100] KKDown;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950390` | — | — | DATA | No |
| `0x41da94` | AND_KeyboardInitialize | — | PARAM | No |
| `0x41ddd4` | AND_KeyboardEvent | — | DATA | No |
