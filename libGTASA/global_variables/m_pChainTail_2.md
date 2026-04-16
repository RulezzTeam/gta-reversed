# Global `m_pChainTail`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bf110` |
| **Type** | `CTapEffect *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** TapEffect.h:21

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pChainTail
// Address:  0x9bf110
// Type:     CTapEffect *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TapEffect.h:21


CTapEffect * m_pChainTail;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cae8` | — | — | DATA | No |
| `0x46ae98` | CTapEffect::CTapEffect | CTapEffect | READ | No |
| `0x46aee8` | CTapEffect::CTapEffect | CTapEffect | WRITE | No |
| `0x46b048` | CTapEffect::Update | CTapEffect | WRITE | No |
| `0x46af58` | CTapEffect::~CTapEffect | CTapEffect | WRITE | No |
