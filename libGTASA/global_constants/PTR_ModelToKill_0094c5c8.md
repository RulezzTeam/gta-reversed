# Global `PTR_ModelToKill_0094c5c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c5c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 12 a8 00 00 00 00 00`

**Decoded Value:** `00a81288`

### C-like Declaration

```c
// Global Variable: PTR_ModelToKill_0094c5c8
// Address:  0x94c5c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 12 a8 00 00 00 00 00
// Decoded value:   00a81288

pointer PTR_ModelToKill_0094c5c8 = 00a81288;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c98e0` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c9260` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x4c9470` | CDarkel::ThisPedShouldBeKilledForFrenzy | CDarkel | READ | No |
| `0x4c9600` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | No |
| `0x4c9790` | CDarkel::ThisVehicleShouldBeKilledForFrenzy | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81288` | — | — | — | DATA | No |
