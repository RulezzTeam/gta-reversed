# Global `m_nAmbientBlue`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd7814` |
| **Type** | `uint8[8][23]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 184 bytes |

## Comments

**EOL Comment:** TimeCycle.h:154

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nAmbientBlue
// Address:  0xcd7814
// Type:     uint8[8][23]
// Size:     184 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:154


uint8[8][23] m_nAmbientBlue;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b640` | — | — | DATA | No |
| `0x65d78c` | CTimeCycle::Initialise | CTimeCycle | WRITE | No |
