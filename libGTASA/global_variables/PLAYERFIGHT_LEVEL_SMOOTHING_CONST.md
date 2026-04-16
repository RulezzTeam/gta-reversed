# Global `PLAYERFIGHT_LEVEL_SMOOTHING_CONST`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98542c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Camera.cpp:182

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `66 66 66 3f`

**Decoded Value:** `0.9000000`

### C-like Declaration

```c
// Global Variable: PLAYERFIGHT_LEVEL_SMOOTHING_CONST
// Address:  0x98542c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Camera.cpp:182

// Raw bytes (hex): 66 66 66 3f
// Decoded value:   0.9000000

float PLAYERFIGHT_LEVEL_SMOOTHING_CONST = 0.9000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f1d0` | — | — | DATA | No |
| `0x59f27c` | CCam::Process | CCam | READ | No |
| `0x5a6578` | CCam::Process_AimWeapon | CCam | READ | No |
