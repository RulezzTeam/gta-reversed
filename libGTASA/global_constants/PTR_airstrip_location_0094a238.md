# Global `PTR_airstrip_location_0094a238`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a238` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 46 d2 00 00 00 00 00`

**Decoded Value:** `00d24628`

### C-like Declaration

```c
// Global Variable: PTR_airstrip_location_0094a238
// Address:  0x94a238
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 46 d2 00 00 00 00 00
// Decoded value:   00d24628

pointer PTR_airstrip_location_0094a238 = 00d24628;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x623140` | CRadar::Initialise | CRadar | READ | No |
| `0x6254ac` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x626058` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x625fd4` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x624978` | CRadar::SetupAirstripBlips | CRadar | READ | No |
| `0x6248d4` | CRadar::SetupAirstripBlips | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd24628` | — | — | — | DATA | No |
