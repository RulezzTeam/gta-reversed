# Global `PTR_pDriveByCar_0094ffb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ffb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 25 a8 00 00 00 00 00`

**Decoded Value:** `00a825a8`

### C-like Declaration

```c
// Global Variable: PTR_pDriveByCar_0094ffb0
// Address:  0x94ffb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 25 a8 00 00 00 00 00
// Decoded value:   00a825a8

pointer PTR_pDriveByCar_0094ffb0 = 00a825a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4d2b90` | CGangWars::CreateAttackWave | CGangWars | READ | No |
| `0x4d01b0` | CGangWars::StartOffensiveGangWar | CGangWars | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa825a8` | — | — | — | DATA | No |
