# Global `m_bMapPadOneToPadTwo`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2990` |
| **Type** | `bool8` |
| **Section** | `.bss` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Pad.h:425

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bMapPadOneToPadTwo
// Address:  0xcc2990
// Type:     bool8
// Base type: uchar
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Pad.h:425


uchar m_bMapPadOneToPadTwo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951268` | — | — | DATA | No |
| `0x80b6b8` | CapturePad | — | READ | No |
| `0x80b6e0` | CapturePad | — | READ | No |
| `0x5da9e0` | CPad::Initialise | CPad | WRITE | No |
| `0x809d94` | PadHandler | — | READ | No |
| `0x809fcc` | PadHandler | — | READ | No |
| `0x5c751c` | CControllerConfigManager::AffectPadFromKeyBoard | CControllerConfigManager | READ | No |
