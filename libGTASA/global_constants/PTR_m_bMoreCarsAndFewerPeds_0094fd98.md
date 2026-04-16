# Global `PTR_m_bMoreCarsAndFewerPeds_0094fd98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94fd98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b5 0a d9 00 00 00 00 00`

**Decoded Value:** `00d90ab5`

### C-like Declaration

```c
// Global Variable: PTR_m_bMoreCarsAndFewerPeds_0094fd98
// Address:  0x94fd98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b5 0a d9 00 00 00 00 00
// Decoded value:   00d90ab5

pointer PTR_m_bMoreCarsAndFewerPeds_0094fd98 = 00d90ab5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6cb5c4` | CPopulation::Initialise | CPopulation | READ | No |
| `0x4ab2f0` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | READ | No |
| `0x6d1350` | CPopulation::FindCarMultiplierMotorway | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd90ab5` | — | — | — | DATA | No |
