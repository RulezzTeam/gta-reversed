# Global `ms_fNormalZThreshold`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d780` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.h:313

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `f4 fd 34 3f`

**Decoded Value:** `0.7070000`

### C-like Declaration

```c
// Global Variable: ms_fNormalZThreshold
// Address:  0x85d780
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  PedIntelligence.h:313

// Raw bytes (hex): f4 fd 34 3f
// Decoded value:   0.7070000

float ms_fNormalZThreshold = 0.7070000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ae88` | — | — | DATA | No |
| `0x553a58` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | READ | No |
| `0x54376c` | CEventBuildingCollision::AffectsPed | CEventBuildingCollision | READ | No |
