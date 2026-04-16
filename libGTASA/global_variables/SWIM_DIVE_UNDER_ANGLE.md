# Global `SWIM_DIVE_UNDER_ANGLE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cea0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskPlayer.h:178

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 0c c2`

**Decoded Value:** `-35`

### C-like Declaration

```c
// Global Variable: SWIM_DIVE_UNDER_ANGLE
// Address:  0x98cea0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskPlayer.h:178

// Raw bytes (hex): 00 00 0c c2
// Decoded value:   -35

float SWIM_DIVE_UNDER_ANGLE = -35;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951088` | — | — | DATA | No |
| `0x7577dc` | CTaskSimpleSwim::ProcessSwimAnims | CTaskSimpleSwim | READ | No |
