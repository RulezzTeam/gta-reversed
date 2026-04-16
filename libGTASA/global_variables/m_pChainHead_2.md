# Global `m_pChainHead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bf108` |
| **Type** | `CTapEffect *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** TapEffect.h:20

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_pChainHead
// Address:  0x9bf108
// Type:     CTapEffect *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TapEffect.h:20


CTapEffect * m_pChainHead;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a6d0` | — | — | DATA | No |
| `0x46b108` | CTapEffect::UpdateAll | CTapEffect | READ | No |
| `0x46b150` | CTapEffect::DrawAll | CTapEffect | READ | No |
| `0x46aeb4` | CTapEffect::CTapEffect | CTapEffect | WRITE | No |
| `0x46b030` | CTapEffect::Update | CTapEffect | WRITE | No |
| `0x46af40` | CTapEffect::~CTapEffect | CTapEffect | WRITE | No |
