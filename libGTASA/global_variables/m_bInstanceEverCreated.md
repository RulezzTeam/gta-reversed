# Global `m_bInstanceEverCreated`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be72c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** HIDJoystick.h:36

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bInstanceEverCreated
// Address:  0x9be72c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  HIDJoystick.h:36


bool m_bInstanceEverCreated;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bcf0` | — | — | DATA | No |
| `0x4473c4` | CHIDJoystick::CHIDJoystick | CHIDJoystick | WRITE | No |
