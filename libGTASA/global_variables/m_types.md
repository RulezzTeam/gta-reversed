# Global `m_types`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd8c334` |
| **Type** | `uint8[20]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:1223

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_types
// Address:  0xd8c334
// Type:     uint8[20]
// Size:     20 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PedIntelligence.h:1223


uint8[20] m_types;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950888` | — | — | DATA | No |
| `0x67b4b0` | CDecisionMakerTypes::Save | CDecisionMakerTypes | PARAM | No |
| `0x67aa74` | CPools::Save | CPools | PARAM | No |
| `0x6ba13c` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | DATA | No |
| `0x6ba310` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | DATA | No |
| `0x4f8670` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | WRITE | No |
| `0x67c404` | CDecisionMakerTypes::Load | CDecisionMakerTypes | PARAM | No |
