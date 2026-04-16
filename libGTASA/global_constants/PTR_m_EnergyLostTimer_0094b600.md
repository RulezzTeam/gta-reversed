# Global `PTR_m_EnergyLostTimer_0094b600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b600` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20dbc`

### C-like Declaration

```c
// Global Variable: PTR_m_EnergyLostTimer_0094b600
// Address:  0x94b600
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 0d d2 00 00 00 00 00
// Decoded value:   00d20dbc

pointer PTR_m_EnergyLostTimer_0094b600 = 00d20dbc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61c0f8` | CHud::ReInitialise | CHud | READ | No |
| `0x61fc58` | CHud::DrawFadeState | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20dbc` | — | — | — | DATA | No |
