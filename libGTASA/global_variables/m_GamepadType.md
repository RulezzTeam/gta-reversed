# Global `m_GamepadType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dde0` |
| **Type** | `OSGamepadType[4]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** HID.h:205

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: m_GamepadType
// Address:  0x95dde0
// Type:     OSGamepadType[4]
// Size:     16 bytes
// Section:  .data
// Initialized: Yes
// Comment:  HID.h:205

// Raw bytes (hex): ff ff ff ff 00 00 00 00 00 00 00 00 00 00 00 00

OSGamepadType[4] m_GamepadType = 0xffffffff00000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cbe8` | — | — | DATA | No |
| `0x446d18` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446d7c` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x446ee4` | CHID::CheckForInputChange | CHID | READ | No |
| `0x44724c` | CHID::CheckForInputChange | CHID | WRITE | No |
| `0x447164` | CHID::CheckForInputChange | CHID | READ | No |
| `0x447188` | CHID::CheckForInputChange | CHID | WRITE | No |
| `0x446e1c` | CHID::CheckForInputChange | CHID | DATA | No |
| `0x4472c0` | CHID::CheckForInputChange | CHID | DATA | No |
