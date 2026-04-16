# Global `inputUpdateFromApp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b6090` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** LIBInput.cpp:181

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: inputUpdateFromApp
// Address:  0x9b6090
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  LIBInput.cpp:181


bool inputUpdateFromApp;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e430` | — | — | DATA | No |
| `0x41e394` | LIB_InputUpdate | — | READ | No |
| `0x41e3c4` | LIB_InputUpdate | — | WRITE | No |
