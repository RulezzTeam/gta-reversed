# Global `m_pChainHead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be740` |
| **Type** | `CHoldEffect *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** HoldEffect.h:22

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pChainHead
// Address:  0x9be740
// Type:     CHoldEffect *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  HoldEffect.h:22


CHoldEffect * m_pChainHead;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a390` | — | — | DATA | No |
| `0x4520c4` | CHoldEffect::CHoldEffect | CHoldEffect | WRITE | No |
| `0x452144` | CHoldEffect::~CHoldEffect | CHoldEffect | WRITE | No |
| `0x452498` | CHoldEffect::UpdateAll | CHoldEffect | READ | No |
| `0x4524bc` | CHoldEffect::DrawAll | CHoldEffect | READ | No |
