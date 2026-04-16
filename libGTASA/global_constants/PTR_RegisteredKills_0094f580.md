# Global `PTR_RegisteredKills_0094f580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f580` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 12 a8 00 00 00 00 00`

**Decoded Value:** `00a812c0`

### C-like Declaration

```c
// Global Variable: PTR_RegisteredKills_0094f580
// Address:  0x94f580
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 12 a8 00 00 00 00 00
// Decoded value:   00a812c0

pointer PTR_RegisteredKills_0094f580 = 00a812c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c9bf0` | CDarkel::ResetModelsKilledByPlayer | CDarkel | READ | No |
| `0x4c9c1c` | CDarkel::QueryModelsKilledByPlayer | CDarkel | READ | No |
| `0x4c9c30` | CDarkel::FindTotalPedsKilledByPlayer | CDarkel | READ | No |
| `0x4c9330` | CDarkel::RegisterKillByPlayer | CDarkel | READ | No |
| `0x4c96a0` | CDarkel::RegisterCarBlownUpByPlayer | CDarkel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xa812c0` | — | — | — | DATA | No |
