# Global `PTR_bDisableRandomTrains_0094d3c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d3c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e9 2f db 00 00 00 00 00`

**Decoded Value:** `00db2fe9`

### C-like Declaration

```c
// Global Variable: PTR_bDisableRandomTrains_0094d3c8
// Address:  0x94d3c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e9 2f db 00 00 00 00 00
// Decoded value:   00db2fe9

pointer PTR_bDisableRandomTrains_0094d3c8 = 00db2fe9;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a3ec0` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a2f98` | CTrain::DisableRandomTrains | CTrain | READ | No |
| `0x67a008` | CPools::LoadVehiclePool | CPools | READ | No |
| `0x679820` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x7a05b4` | CTrain::InitTrains | CTrain | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb2fe9` | — | — | — | DATA | No |
