# Global `PS2Keyboard`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3d08` |
| **Type** | `CPCKeyboard` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** ps2keyboard.cpp:30

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PS2Keyboard
// Address:  0xcc3d08
// Type:     CPCKeyboard
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ps2keyboard.cpp:30


CPCKeyboard PS2Keyboard;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9503c0` | — | — | DATA | No |
| `0x4faad8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | PARAM | No |
| `0x4faa6c` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | PARAM | No |
