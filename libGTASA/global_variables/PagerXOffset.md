# Global `PagerXOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986b44` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** hud.cpp:269

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 16 43`

**Decoded Value:** `150`

### C-like Declaration

```c
// Global Variable: PagerXOffset
// Address:  0x986b44
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  hud.cpp:269

// Raw bytes (hex): 00 00 16 43
// Decoded value:   150

float PagerXOffset = 150;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ffd8` | — | — | DATA | No |
| `0x61c038` | CHud::ReInitialise | CHud | WRITE | No |
