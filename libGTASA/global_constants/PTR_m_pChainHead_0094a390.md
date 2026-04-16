# Global `PTR_m_pChainHead_0094a390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a390` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 e7 9b 00 00 00 00 00`

**Decoded Value:** `009be740`

### C-like Declaration

```c
// Global Variable: PTR_m_pChainHead_0094a390
// Address:  0x94a390
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 e7 9b 00 00 00 00 00
// Decoded value:   009be740

pointer PTR_m_pChainHead_0094a390 = 009be740;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4520b0` | CHoldEffect::CHoldEffect | CHoldEffect | READ | No |
| `0x452134` | CHoldEffect::~CHoldEffect | CHoldEffect | READ | No |
| `0x452494` | CHoldEffect::UpdateAll | CHoldEffect | READ | No |
| `0x4524b8` | CHoldEffect::DrawAll | CHoldEffect | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be740` | — | — | — | DATA | No |
