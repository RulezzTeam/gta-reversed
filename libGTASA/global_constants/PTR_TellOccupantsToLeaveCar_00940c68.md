# Global `PTR_TellOccupantsToLeaveCar_00940c68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940c68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 95 4a 00 00 00 00 00`

**Decoded Value:** `004a95dc`

### C-like Declaration

```c
// Global Variable: PTR_TellOccupantsToLeaveCar_00940c68
// Address:  0x940c68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 95 4a 00 00 00 00 00
// Decoded value:   004a95dc

pointer PTR_TellOccupantsToLeaveCar_00940c68 = 004a95dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f774` | CCarAI::TellOccupantsToLeaveCar | CCarAI | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a95dc` | CCarAI::TellOccupantsToLeaveCar | — | — | DATA | No |
