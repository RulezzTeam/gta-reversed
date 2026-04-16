# Global `PTR_bDebugPlayerInvincible_0094b4c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b4c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 dc d8 00 00 00 00 00`

**Decoded Value:** `00d8dce8`

### C-like Declaration

```c
// Global Variable: PTR_bDebugPlayerInvincible_0094b4c0
// Address:  0x94b4c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 dc d8 00 00 00 00 00
// Decoded value:   00d8dce8

pointer PTR_bDebugPlayerInvincible_0094b4c0 = 00d8dce8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x543bbc` | CPedDamageResponseCalculator::ComputeDamageResponse | CPedDamageResponseCalculator | READ | No |
| `0x6c2118` | CPlayerPed::ProcessControl | CPlayerPed | READ | No |
| `0x4c1ac8` | CCheat::TogglePlayerInvincibility | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8dce8` | — | — | — | DATA | No |
