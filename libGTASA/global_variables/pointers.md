# Global `pointers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b5028` |
| **Type** | `ButtonContainer<3>[4]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 480 bytes |

## Comments

**EOL Comment:** LIBInput.cpp:170

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pointers
// Address:  0x9b5028
// Type:     ButtonContainer<3>[4]
// Size:     480 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  LIBInput.cpp:170


ButtonContainer<3>[4] pointers;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ba90` | — | — | DATA | No |
| `0x41e3ec` | LIB_InputUpdate | — | PARAM | No |
