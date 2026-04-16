# Global `KeyboardWasVisible`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4e68` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ANDKeyboard.cpp:234

**Plate Comment:** KeyboardWasVisible

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: KeyboardWasVisible
// Address:  0x9b4e68
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDKeyboard.cpp:234


int KeyboardWasVisible;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x427e80` | NVImeClosed | — | WRITE | No |
| `0x41de30` | OS_KeyboardRequest | — | READ | No |
| `0x41de54` | OS_KeyboardRequest | — | WRITE | No |
| `0x41de80` | OS_KeyboardRequest | — | WRITE | No |
| `0x41dedc` | OS_KeyboardIsSoftVisible | — | READ | No |
| `0x41def8` | OS_KeyboardIsSoftVisible | — | WRITE | No |
| `0x41e014` | AND_KeyboardSoftClosed | — | WRITE | No |
