# Global `ARRESTDIST_MINFROM_PLAYER`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98598c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:16058

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 41`

**Decoded Value:** `8`

### C-like Declaration

```c
// Global Variable: ARRESTDIST_MINFROM_PLAYER
// Address:  0x98598c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:16058

// Raw bytes (hex): 00 00 00 41
// Decoded value:   8

float ARRESTDIST_MINFROM_PLAYER = 8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d5d0` | — | — | DATA | No |
| `0x5b350c` | CCam::GetLookOverShoulderPos | CCam | READ | No |
| `0x5b8768` | CCamera::ProcessObbeCinemaCameraBoat | CCamera | READ | No |
