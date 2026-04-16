# Global `PTR_aStationCoors_0094d420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d420` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 dc 98 00 00 00 00 00`

**Decoded Value:** `0098dc78`

### C-like Declaration

```c
// Global Variable: PTR_aStationCoors_0094d420
// Address:  0x94d420
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 dc 98 00 00 00 00 00
// Decoded value:   0098dc78

pointer PTR_aStationCoors_0094d420 = 0098dc78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a3c0c` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a0494` | CTrain::ReadAndInterpretTrackFile | CTrain | READ | No |
| `0x7a05f4` | CTrain::InitTrains | CTrain | READ | No |
| `0x7a49d4` | CTrain::SkipToNextAllowedStation | CTrain | READ | No |
| `0x7a4868` | CTrain::IsNextStationAllowed | CTrain | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98dc78` | — | — | — | DATA | No |
