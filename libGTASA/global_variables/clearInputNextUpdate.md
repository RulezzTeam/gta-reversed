# Global `clearInputNextUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b6091` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** LIBInput.cpp:182

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: clearInputNextUpdate
// Address:  0x9b6091
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  LIBInput.cpp:182


bool clearInputNextUpdate;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950c28` | — | — | DATA | No |
| `0x4271f0` | LIB_ClearInputNextUpdate | — | WRITE | No |
| `0x41e3cc` | LIB_InputUpdate | — | READ | No |
| `0x41e434` | LIB_InputUpdate | — | READ | No |
| `0x41e450` | LIB_InputUpdate | — | WRITE | No |
