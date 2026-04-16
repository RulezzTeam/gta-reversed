# Global `PTR_DisplayHelpMessage_00951fe8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951fe8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c f8 95 00 00 00 00 00`

**Decoded Value:** `0095f83c`

### C-like Declaration

```c
// Global Variable: PTR_DisplayHelpMessage_00951fe8
// Address:  0x951fe8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c f8 95 00 00 00 00 00
// Decoded value:   0095f83c

pointer PTR_DisplayHelpMessage_00951fe8 = 0095f83c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67f3a8` | CPickups::Save | CPickups | READ | No |
| `0x67f490` | CPickups::Load | CPickups | READ | No |
| `0x4e6358` | CPickup::Update | CPickup | READ | No |
| `0x4e4174` | CPickups::Init | CPickups | READ | No |
| `0x4e425c` | CPickups::ReInit | CPickups | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95f83c` | — | — | — | DATA | No |
