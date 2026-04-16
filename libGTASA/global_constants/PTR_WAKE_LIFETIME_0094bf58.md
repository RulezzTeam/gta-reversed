# Global `PTR_WAKE_LIFETIME_0094bf58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bf58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 cf 98 00 00 00 00 00`

**Decoded Value:** `0098cf78`

### C-like Declaration

```c
// Global Variable: PTR_WAKE_LIFETIME_0094bf58
// Address:  0x94bf58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 cf 98 00 00 00 00 00
// Decoded value:   0098cf78

pointer PTR_WAKE_LIFETIME_0094bf58 = 0098cf78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x337e2c` | _GLOBAL__sub_I_boat.cpp | — | READ | No |
| `0x78ebcc` | CBoat::AddWakePoint | CBoat | READ | No |
| `0x78eb24` | CBoat::AddWakePoint | CBoat | READ | No |
| `0x78ee68` | CBoat::IsSectorAffectedByWake | CBoat | READ | No |
| `0x78ef88` | CBoat::IsVertexAffectedByWake | CBoat | READ | No |
| `0x7bcaf8` | CWaterLevel::RenderBoatWakes | CWaterLevel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98cf78` | — | — | — | DATA | No |
