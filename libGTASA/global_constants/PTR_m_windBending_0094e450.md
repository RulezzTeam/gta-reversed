# Global `PTR_m_windBending_0094e450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e450` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 ac 9e 00 00 00 00 00`

**Decoded Value:** `009eac44`

### C-like Declaration

```c
// Global Variable: PTR_m_windBending_0094e450
// Address:  0x94e450
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 ac 9e 00 00 00 00 00
// Decoded value:   009eac44

pointer PTR_m_windBending_0094e450 = 009eac44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48ef14` | CGrassRenderer::SetGlobalWindBending | CGrassRenderer | READ | No |
| `0x48f278` | CGrassRenderer::DrawTriPlants | CGrassRenderer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9eac44` | — | — | — | DATA | No |
