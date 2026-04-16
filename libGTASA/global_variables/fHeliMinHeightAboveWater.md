# Global `fHeliMinHeightAboveWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985978` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:15328

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: fHeliMinHeightAboveWater
// Address:  0x985978
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:15328

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float fHeliMinHeightAboveWater = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950c30` | — | — | DATA | No |
| `0x5be91c` | CCamera::TryToStartNewCamMode | CCamera | READ | No |
| `0x5be818` | CCamera::TryToStartNewCamMode | CCamera | READ | No |
| `0x5bedb4` | CCamera::TryToStartNewCamMode | CCamera | READ | No |
| `0x5becb0` | CCamera::TryToStartNewCamMode | CCamera | READ | No |
