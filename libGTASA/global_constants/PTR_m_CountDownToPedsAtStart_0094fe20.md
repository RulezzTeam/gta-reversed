# Global `PTR_m_CountDownToPedsAtStart_0094fe20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fe20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90ab0`

### C-like Declaration

```c
// Global Variable: PTR_m_CountDownToPedsAtStart_0094fe20
// Address:  0x94fe20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 0a d9 00 00 00 00 00
// Decoded value:   00d90ab0

pointer PTR_m_CountDownToPedsAtStart_0094fe20 = 00d90ab0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cb4b0` | CPopulation::Initialise | CPopulation | READ | No |
| `0x6cb638` | CPopulation::Update | CPopulation | READ | No |
| `0x4ce264` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4ce520` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cdfc4` | CGameLogic::Update | CGameLogic | READ | No |
| `0x4cd0ec` | CGameLogic::ResetStuffUponResurrection | CGameLogic | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90ab0` | — | — | — | DATA | No |
