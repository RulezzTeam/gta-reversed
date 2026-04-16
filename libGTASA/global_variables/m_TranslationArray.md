# Global `m_TranslationArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c46c` |
| **Type** | `UInt32[33][3]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 396 bytes |

## Comments

**EOL Comment:** Population.h:139

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 01 00 00 00 02 00 00 00 03 00 00 00 04 00 00 00 05 00 00 00 06 00 00 00 07 00 00 00 08 00 00 00 09 00 00 00 09 00 00 00 09 00 00 00 0a 00 00 00 0a 00 00 00 0a 00 00 00 0b 00 00 00 0c 00 00 00 0d 00 00 00 0e 00 00 00 0f 00 00 00 10 00 00 00 11 00 00 00 12 00 00 00 13 00 00 00 14 00 00 00 15 00 00 00 16 00 00 00 17 00 00 00 18 00 00 00 19 00 00 00 1a 00 00 00 1b 00 00 00 1c 00 00 00 1d 00 00 00 1d 00 00 00 1d 00 00 00 1e 00 00 00 1f 00 00 00 20 00 00 00 21 00 00 00 22 00 00 00 23 00 00 00 24 00 00 00 25 00 00 00 26 00 00 00 27 00 00 00 27 00 00 00 27 00 00 00 28 00 00 00 28 00 00 00 28 00 00 00 29 00 00 00 29 00 00 00 29 00 00 00 2a 00 00 00 2a 00 00 00 2a 00 00 00 2b 00 00 00 2b 00 00 00 2b 00 00 00 2c 00 00 00 2c 00 00 00 2c 00 00 00 2d 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: m_TranslationArray
// Address:  0x98c46c
// Type:     UInt32[33][3]
// Size:     396 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Population.h:139

// Raw bytes (hex): 00 00 00 00 01 00 00 00 02 00 00 00 03 00 00 00 04 00 00 00 05 00 00 00 06 00 00 00 07 00 00 00 08 00 00 00 09 00 00 00 09 00 00 00 09 00 00 00 0a 00 00 00 0a 00 00 00 0a 00 00 00 0b 00 00 00 0c 00 00 00 0d 00 00 00 0e 00 00 00 0f 00 00 00 10 00 00 00 11 00 00 00 12 00 00 00 13 00 00 00 14 00 00 00 15 00 00 00 16 00 00 00 17 00 00 00 18 00 00 00 19 00 00 00 1a 00 00 00 1b 00 00 00 1c 00 00 00 1d 00 00 00 1d 00 00 00 1d 00 00 00 1e 00 00 00 1f 00 00 00 20 00 00 00 21 00 00 00 22 00 00 00 23 00 00 00 24 00 00 00 25 00 00 00 26 00 00 00 27 00 00 00 27 00 00 00 27 00 00 00 28 00 00 00 28 00 00 00 28 00 00 00 29 00 00 00 29 00 00 00 29 00 00 00 2a 00 00 00 2a 00 00 00 2a 00 00 00 2b 00 00 00 2b 00 00 00 2b 00 00 00 2c 00 00 00 2c 00 00 00 2c 00 00 00 2d 00 00 00 ...

UInt32[33][3] m_TranslationArray = 0x0000000001000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f340` | — | — | DATA | No |
| `0x6cb17c` | CPopCycle::IsPedAppropriateForCurrentZone | CPopCycle | DATA | No |
| `0x6cb1d8` | CPopCycle::IsPedInGroup | CPopCycle | DATA | No |
| `0x6caf9c` | CPopCycle::PickPedMIToStreamInForCurrentZone | CPopCycle | DATA | No |
| `0x4d21f8` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d229c` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d23fc` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x4d24bc` | CGangWars::CreateAttackWave | CGangWars | DATA | No |
| `0x694c6c` | CGangs::ChooseGangPedModel | CGangs | DATA | No |
| `0x694c7c` | CGangs::ChooseGangPedModel | CGangs | DATA | No |
| `0x694ce8` | CGangs::ChooseGangPedModel | CGangs | DATA | No |
