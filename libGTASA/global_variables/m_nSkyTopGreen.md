# Global `m_nSkyTopGreen`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd7bac` |
| **Type** | `uint8[8][23]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 184 bytes |

## Comments

**EOL Comment:** TimeCycle.h:165

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_nSkyTopGreen
// Address:  0xcd7bac
// Type:     uint8[8][23]
// Size:     184 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TimeCycle.h:165


uint8[8][23] m_nSkyTopGreen;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951c80` | — | — | DATA | No |
| `0x65d7f0` | CTimeCycle::Initialise | CTimeCycle | WRITE | No |
