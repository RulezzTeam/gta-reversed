# Global `ControllerActionsAvailableInCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8534c4` |
| **Type** | `int[25]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 100 bytes |

## Comments

**EOL Comment:** Frontend_PC.cpp:80

**Plate Comment:** ControllerActionsAvailableInCar

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 01 00 00 00 04 00 00 00 05 00 00 00 06 00 00 00 07 00 00 00 08 00 00 00 09 00 00 00 10 00 00 00 0a 00 00 00 11 00 00 00 12 00 00 00 13 00 00 00 14 00 00 00 15 00 00 00 16 00 00 00 19 00 00 00 22 00 00 00 23 00 00 00 24 00 00 00 25 00 00 00 1e 00 00 00 1f 00 00 00 20 00 00 00 21 00 00 00`

### C-like Declaration

```c
// Global Variable: ControllerActionsAvailableInCar
// Address:  0x8534c4
// Type:     int[25]
// Size:     100 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  Frontend_PC.cpp:80

// Raw bytes (hex): 00 00 00 00 01 00 00 00 04 00 00 00 05 00 00 00 06 00 00 00 07 00 00 00 08 00 00 00 09 00 00 00 10 00 00 00 0a 00 00 00 11 00 00 00 12 00 00 00 13 00 00 00 14 00 00 00 15 00 00 00 16 00 00 00 19 00 00 00 22 00 00 00 23 00 00 00 24 00 00 00 25 00 00 00 1e 00 00 00 1f 00 00 00 20 00 00 00 21 00 00 00

int[25] ControllerActionsAvailableInCar = 0x0000000001000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61a200` | CMenuManager::DrawControllerSetupScreen | CMenuManager | DATA | No |
| `0x6195d0` | CMenuManager::DrawControllerBound | CMenuManager | READ | No |
