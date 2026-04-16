# Global `gamepads`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b5a70` |
| **Type** | `ButtonContainer<16>[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1568 bytes |

## Comments

**EOL Comment:** LIBInput.cpp:176

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gamepads
// Address:  0x9b5a70
// Type:     ButtonContainer<16>[4]
// Size:     1568 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  LIBInput.cpp:176


ButtonContainer<16>[4] gamepads;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e2d8` | — | — | DATA | No |
| `0x41e470` | LIB_InputUpdate | — | PARAM | No |
