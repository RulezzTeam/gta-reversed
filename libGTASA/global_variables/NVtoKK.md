# Global `NVtoKK`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4940` |
| **Type** | `OSKeyboardKey[255]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1020 bytes |

## Comments

**EOL Comment:** ANDKeyboard.cpp:31

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NVtoKK
// Address:  0x9b4940
// Type:     OSKeyboardKey[255]
// Size:     1020 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ANDKeyboard.cpp:31


OSKeyboardKey[255] NVtoKK;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950be8` | — | — | DATA | No |
| `0x41da10` | AND_KeyboardInitialize | — | WRITE | No |
| `0x41dd2c` | AND_KeyboardEvent | — | DATA | No |
