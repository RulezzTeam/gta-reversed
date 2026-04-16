# Global `PTR_m_EnergyLostState_009505f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9505f0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20dc4`

### C-like Declaration

```c
// Global Variable: PTR_m_EnergyLostState_009505f0
// Address:  0x9505f0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 0d d2 00 00 00 00 00
// Decoded value:   00d20dc4

pointer PTR_m_EnergyLostState_009505f0 = 00d20dc4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61c040` | CHud::ReInitialise | CHud | READ | No |
| `0x61fc54` | CHud::DrawFadeState | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20dc4` | — | — | — | DATA | No |
