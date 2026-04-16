# Global `m_bMoreCarsAndFewerPeds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd90ab5` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** Population.h:112

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_bMoreCarsAndFewerPeds
// Address:  0xd90ab5
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:112


bool m_bMoreCarsAndFewerPeds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94fd98` | — | — | DATA | No |
| `0x6cb5cc` | CPopulation::Initialise | CPopulation | WRITE | No |
| `0x4ab2f4` | CCarCtrl::GenerateCarCreationCoors2 | CCarCtrl | WRITE | No |
| `0x6d1360` | CPopulation::FindCarMultiplierMotorway | CPopulation | READ | No |
