# Global `m_nShadowStrength`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd85bc` |
| **Type** | `UInt8[8][23]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 184 bytes |

## Comments

**EOL Comment:** TimeCycle.h:183

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nShadowStrength
// Address:  0xcd85bc
// Type:     UInt8[8][23]
// Size:     184 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:183


UInt8[8][23] m_nShadowStrength;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a8c0` | — | — | DATA | No |
| `0x65d8cc` | CTimeCycle::Initialise | CTimeCycle | WRITE | No |
