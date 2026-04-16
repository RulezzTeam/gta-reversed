# Global `m_pChainTail`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be748` |
| **Type** | `CHoldEffect *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** HoldEffect.h:23

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pChainTail
// Address:  0x9be748
// Type:     CHoldEffect *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  HoldEffect.h:23


CHoldEffect * m_pChainTail;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e410` | — | — | DATA | No |
| `0x4520ac` | CHoldEffect::CHoldEffect | CHoldEffect | READ | No |
| `0x4520c8` | CHoldEffect::CHoldEffect | CHoldEffect | WRITE | No |
| `0x45215c` | CHoldEffect::~CHoldEffect | CHoldEffect | WRITE | No |
