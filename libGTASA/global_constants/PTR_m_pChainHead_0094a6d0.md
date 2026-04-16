# Global `PTR_m_pChainHead_0094a6d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a6d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 f1 9b 00 00 00 00 00`

**Decoded Value:** `009bf108`

### C-like Declaration

```c
// Global Variable: PTR_m_pChainHead_0094a6d0
// Address:  0x94a6d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 f1 9b 00 00 00 00 00
// Decoded value:   009bf108

pointer PTR_m_pChainHead_0094a6d0 = 009bf108;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46b104` | CTapEffect::UpdateAll | CTapEffect | READ | No |
| `0x46b14c` | CTapEffect::DrawAll | CTapEffect | READ | No |
| `0x46ae9c` | CTapEffect::CTapEffect | CTapEffect | READ | No |
| `0x46b01c` | CTapEffect::Update | CTapEffect | READ | No |
| `0x46af30` | CTapEffect::~CTapEffect | CTapEffect | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bf108` | — | — | — | DATA | No |
