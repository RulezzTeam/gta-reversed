# Global `PTR_m_bIsHospital_0094eca8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eca8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b1 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90ab1`

### C-like Declaration

```c
// Global Variable: PTR_m_bIsHospital_0094eca8
// Address:  0x94eca8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b1 0a d9 00 00 00 00 00
// Decoded value:   00d90ab1

pointer PTR_m_bIsHospital_0094eca8 = 00d90ab1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cbe30` | CPopulation::GeneratePedsAtStartOfGame | CPopulation | READ | No |
| `0x6cc178` | CPopulation::AddToPopulation | CPopulation | READ | No |
| `0x6cb57c` | CPopulation::Initialise | CPopulation | READ | No |
| `0x4ce538` | CGameLogic::Update | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90ab1` | — | — | — | DATA | No |
