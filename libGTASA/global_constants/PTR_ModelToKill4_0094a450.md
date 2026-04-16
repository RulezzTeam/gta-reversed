# Global `PTR_ModelToKill4_0094a450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a450` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 12 a8 00 00 00 00 00`

**Decoded Value:** `00a81294`

### C-like Declaration

```c
// Global Variable: PTR_ModelToKill4_0094a450
// Address:  0x94a450
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 12 a8 00 00 00 00 00
// Decoded value:   00a81294

pointer PTR_ModelToKill4_0094a450 = 00a81294;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c98ec` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c92a8` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x4c94b8` | CDarkel::ThisPedShouldBeKilledForFrenzy | CDarkel | READ | No |
| `0x4c9648` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | No |
| `0x4c97e8` | CDarkel::ThisVehicleShouldBeKilledForFrenzy | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa81294` | — | — | — | DATA | No |
