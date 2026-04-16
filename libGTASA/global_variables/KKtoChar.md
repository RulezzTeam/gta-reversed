# Global `KKtoChar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4da0` |
| **Type** | `char[100]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 100 bytes |

## Comments

**EOL Comment:** ANDKeyboard.cpp:35

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: KKtoChar
// Address:  0x9b4da0
// Type:     char[100]
// Size:     100 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDKeyboard.cpp:35


char[100] KKtoChar;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f768` | — | — | DATA | No |
| `0x41db88` | AND_KeyboardInitialize | — | WRITE | No |
| `0x41dcf4` | AND_KeyboardGetChar | — | DATA | No |
| `0x41ddb0` | AND_KeyboardEvent | — | DATA | No |
