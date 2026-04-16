# Global `PTR_circleTex_009509b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9509b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 15 d2 00 00 00 00 00`

**Decoded Value:** `00d21510`

### C-like Declaration

```c
// Global Variable: PTR_circleTex_009509b8
// Address:  0x9509b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 15 d2 00 00 00 00 00
// Decoded value:   00d21510

pointer PTR_circleTex_009509b8 = 00d21510;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x62335c` | CRadar::Shutdown | CRadar | READ | No |
| `0x6234dc` | CRadar::LoadTextures | CRadar | READ | No |
| `0x3361d4` | _GLOBAL__sub_I_Radar.cpp | — | READ | No |
| `0x625e08` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625220` | CRadar::DrawCoordBlip | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd21510` | — | — | — | DATA | No |
