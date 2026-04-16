# Global `PTR_~MenuSelection_00925ee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x925ee0` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `a0 62 46 00 00 00 00 00`

**Decoded Value:** `004662a0`

### C-like Declaration

```c
// Global Variable: PTR_~MenuSelection_00925ee0
// Address:  0x925ee0
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): a0 62 46 00 00 00 00 00
// Decoded value:   004662a0

undefined * PTR_~MenuSelection_00925ee0 = 004662a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x45fac8` | KeyboardControlsScreen::DoVehicleMappings | KeyboardControlsScreen | DATA | No |
| `0x45dc64` | KeyboardControlsScreen::DoOnFootMappings | KeyboardControlsScreen | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4662a0` | SelectScreen::MenuSelection::~MenuSelection | — | — | DATA | No |
