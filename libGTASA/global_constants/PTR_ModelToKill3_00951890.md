# Global `PTR_ModelToKill3_00951890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951890` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 12 a8 00 00 00 00 00`

**Decoded Value:** `00a81290`

### C-like Declaration

```c
// Global Variable: PTR_ModelToKill3_00951890
// Address:  0x951890
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 12 a8 00 00 00 00 00
// Decoded value:   00a81290

pointer PTR_ModelToKill3_00951890 = 00a81290;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c98e8` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c9294` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x4c94a4` | CDarkel::ThisPedShouldBeKilledForFrenzy | CDarkel | READ | No |
| `0x4c9634` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | No |
| `0x4c97d4` | CDarkel::ThisVehicleShouldBeKilledForFrenzy | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81290` | — | — | — | DATA | No |
