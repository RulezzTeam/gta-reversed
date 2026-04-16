# Global `PTR_ModelToKill2_0094bb40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bb40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 12 a8 00 00 00 00 00`

**Decoded Value:** `00a8128c`

### C-like Declaration

```c
// Global Variable: PTR_ModelToKill2_0094bb40
// Address:  0x94bb40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 12 a8 00 00 00 00 00
// Decoded value:   00a8128c

pointer PTR_ModelToKill2_0094bb40 = 00a8128c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c98e4` | CDarkel::StartFrenzy | CDarkel | READ | No |
| `0x4c9280` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x4c9490` | CDarkel::ThisPedShouldBeKilledForFrenzy | CDarkel | READ | No |
| `0x4c9620` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | No |
| `0x4c97c0` | CDarkel::ThisVehicleShouldBeKilledForFrenzy | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa8128c` | — | — | — | DATA | No |
