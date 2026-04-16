# Global `PLANE_DAMAGE_WAVE_COUNTER_VAR`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dc40` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Planes.cpp:633

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 40 3f`

**Decoded Value:** `0.75`

### C-like Declaration

```c
// Global Variable: PLANE_DAMAGE_WAVE_COUNTER_VAR
// Address:  0x98dc40
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Planes.cpp:633

// Raw bytes (hex): 00 00 40 3f
// Decoded value:   0.75

float PLANE_DAMAGE_WAVE_COUNTER_VAR = 0.75;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950970` | — | — | DATA | No |
| `0x799fa0` | CPlane::ProcessFlyingCarStuff | CPlane | READ | No |
