# Global `PTR_m_types_00950888`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950888` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 c3 d8 00 00 00 00 00`

**Decoded Value:** `00d8c334`

### C-like Declaration

```c
// Global Variable: PTR_m_types_00950888
// Address:  0x950888
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 c3 d8 00 00 00 00 00
// Decoded value:   00d8c334

pointer PTR_m_types_00950888 = 00d8c334;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67b4b0` | CDecisionMakerTypes::Save | CDecisionMakerTypes | READ | No |
| `0x67aa74` | CPools::Save | CPools | READ | No |
| `0x6ba0ac` | CDecisionMakerTypes::AddDecisionMaker | CDecisionMakerTypes | READ | No |
| `0x6ba138` | CDecisionMakerTypes::RemoveDecisionMaker | CDecisionMakerTypes | READ | No |
| `0x6ba40c` | CDecisionMakerTypes::CopyDecisionMaker | CDecisionMakerTypes | READ | No |
| `0x6ba7e8` | CDecisionMakerTypesFileLoader::LoadDecisionMaker | CDecisionMakerTypesFileLoader | READ | No |
| `0x4f8650` | CDecisionMakerTypes::CDecisionMakerTypes | CDecisionMakerTypes | READ | No |
| `0x67c3fc` | CDecisionMakerTypes::Load | CDecisionMakerTypes | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8c334` | — | — | — | DATA | No |
