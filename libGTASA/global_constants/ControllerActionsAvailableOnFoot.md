# Global `ControllerActionsAvailableOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x853454` |
| **Type** | `int[28]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 112 bytes |

## Comments

**EOL Comment:** Frontend_PC.cpp:46

**Plate Comment:** ControllerActionsAvailableOnFoot

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 02 00 00 00 03 00 00 00 0c 00 00 00 0d 00 00 00 0b 00 00 00 0a 00 00 00 04 00 00 00 05 00 00 00 06 00 00 00 07 00 00 00 0e 00 00 00 0f 00 00 00 10 00 00 00 16 00 00 00 17 00 00 00 18 00 00 00 1a 00 00 00 1b 00 00 00 1c 00 00 00 1d 00 00 00 22 00 00 00 24 00 00 00 25 00 00 00 26 00 00 00 27 00 00 00 2a 00 00 00 01 00 00 00`

### C-like Declaration

```c
// Global Variable: ControllerActionsAvailableOnFoot
// Address:  0x853454
// Type:     int[28]
// Size:     112 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  Frontend_PC.cpp:46

// Raw bytes (hex): 00 00 00 00 02 00 00 00 03 00 00 00 0c 00 00 00 0d 00 00 00 0b 00 00 00 0a 00 00 00 04 00 00 00 05 00 00 00 06 00 00 00 07 00 00 00 0e 00 00 00 0f 00 00 00 10 00 00 00 16 00 00 00 17 00 00 00 18 00 00 00 1a 00 00 00 1b 00 00 00 1c 00 00 00 1d 00 00 00 22 00 00 00 24 00 00 00 25 00 00 00 26 00 00 00 27 00 00 00 2a 00 00 00 01 00 00 00

int[28] ControllerActionsAvailableOnFoot = 0x0000000002000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61a1d0` | CMenuManager::DrawControllerSetupScreen | CMenuManager | DATA | No |
| `0x61959c` | CMenuManager::DrawControllerBound | CMenuManager | READ | No |
