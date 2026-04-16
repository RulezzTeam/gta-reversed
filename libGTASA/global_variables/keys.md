# Global `keys`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b5208` |
| **Type** | `ButtonContainer<100>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2152 bytes |

## Comments

**EOL Comment:** LIBInput.cpp:174

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: keys
// Address:  0x9b5208
// Type:     ButtonContainer<100>
// Size:     2152 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  LIBInput.cpp:174


ButtonContainer<100> keys;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94be60` | — | — | DATA | No |
| `0x3326f8` | _GLOBAL__sub_I_OSWrapperInt.cpp | — | PARAM | No |
| `0x4270f0` | LIB_KeyboardIsDown | — | DATA | No |
| `0x42716c` | LIB_KeyboardComboPressed | — | DATA | No |
| `0x42717c` | LIB_KeyboardComboPressed | — | DATA | No |
| `0x42711c` | LIB_KeyboardPressed | — | DATA | No |
| `0x42710c` | LIB_KeyboardState | — | DATA | No |
| `0x427134` | LIB_KeyboardUpdateKey | — | DATA | No |
| `0x42715c` | LIB_KeyboardUpdateKey | — | DATA | No |
| `0x41e458` | LIB_InputUpdate | — | PARAM | No |
