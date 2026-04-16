# Global `PTR_CanPlayerStartMission_00948630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948630` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c4 1f 6c 00 00 00 00 00`

**Decoded Value:** `006c1fc4`

### C-like Declaration

```c
// Global Variable: PTR_CanPlayerStartMission_00948630
// Address:  0x948630
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c4 1f 6c 00 00 00 00 00
// Decoded value:   006c1fc4

pointer PTR_CanPlayerStartMission_00948630 = 006c1fc4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32eb04` | CPlayerPed::CanPlayerStartMission | CPlayerPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6c1fc4` | CPlayerPed::CanPlayerStartMission | — | — | DATA | No |
