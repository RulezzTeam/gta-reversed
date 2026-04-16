# Global `GamepadType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98f868` |
| **Type** | `OSGamepadType` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** osw.cpp:283

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff`

**Decoded Value:** `-0x1`

### C-like Declaration

```c
// Global Variable: GamepadType
// Address:  0x98f868
// Type:     OSGamepadType
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  osw.cpp:283

// Raw bytes (hex): ff ff ff ff
// Decoded value:   -0x1

OSGamepadType GamepadType = -0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ac48` | — | — | DATA | No |
| `0x80b394` | CapturePad | — | WRITE | No |
| `0x80b470` | CapturePad | — | WRITE | No |
