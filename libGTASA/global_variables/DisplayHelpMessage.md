# Global `DisplayHelpMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95f83c` |
| **Type** | `uint8` |
| **Section** | `.data` |
| **Base Type** | `uchar` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** pickups.h:198

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a`

**Decoded Value:** ` `

### C-like Declaration

```c
// Global Variable: DisplayHelpMessage
// Address:  0x95f83c
// Type:     uint8
// Base type: uchar
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  pickups.h:198

// Raw bytes (hex): 0a
// Decoded value:   


uchar DisplayHelpMessage = 
;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951fe8` | — | — | DATA | No |
| `0x67f3a8` | CPickups::Save | CPickups | PARAM | No |
| `0x67f490` | CPickups::Load | CPickups | PARAM | No |
| `0x4e6360` | CPickup::Update | CPickup | READ | No |
| `0x4e63c4` | CPickup::Update | CPickup | READ | No |
| `0x4e63d0` | CPickup::Update | CPickup | WRITE | No |
| `0x4e4180` | CPickups::Init | CPickups | WRITE | No |
| `0x4e4270` | CPickups::ReInit | CPickups | WRITE | No |
