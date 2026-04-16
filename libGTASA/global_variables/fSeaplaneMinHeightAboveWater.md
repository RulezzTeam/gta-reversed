# Global `fSeaplaneMinHeightAboveWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98597c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:15329

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 c0`

**Decoded Value:** `-2`

### C-like Declaration

```c
// Global Variable: fSeaplaneMinHeightAboveWater
// Address:  0x98597c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:15329

// Raw bytes (hex): 00 00 00 c0
// Decoded value:   -2

float fSeaplaneMinHeightAboveWater = -2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cac0` | — | — | DATA | No |
| `0x5be944` | CCamera::TryToStartNewCamMode | CCamera | READ | No |
| `0x5be840` | CCamera::TryToStartNewCamMode | CCamera | READ | No |
| `0x5beddc` | CCamera::TryToStartNewCamMode | CCamera | READ | No |
| `0x5becd8` | CCamera::TryToStartNewCamMode | CCamera | READ | No |
