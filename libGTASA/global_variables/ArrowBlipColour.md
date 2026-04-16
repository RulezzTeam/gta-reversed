# Global `ArrowBlipColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd2170e` |
| **Type** | `CRGBA[6]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** Radar.h:255

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ArrowBlipColour
// Address:  0xd2170e
// Type:     CRGBA[6]
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Radar.h:255


CRGBA[6] ArrowBlipColour;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9519b8` | — | — | DATA | No |
| `0x623dbc` | CRadar::InitFrontEndMap | CRadar | WRITE | No |
