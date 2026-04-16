# Global `FIGHTING_MAX_HEADING_DIFF`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cd70` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskAttack.cpp:2068

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `92 0a 86 3e`

**Decoded Value:** `0.2617994`

### C-like Declaration

```c
// Global Variable: FIGHTING_MAX_HEADING_DIFF
// Address:  0x98cd70
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskAttack.cpp:2068

// Raw bytes (hex): 92 0a 86 3e
// Decoded value:   0.2617994

float FIGHTING_MAX_HEADING_DIFF = 0.2617994;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ea78` | — | — | DATA | No |
| `0x6dd67c` | CTaskSimpleFightingControl::CalcMoveCommand | CTaskSimpleFightingControl | READ | No |
