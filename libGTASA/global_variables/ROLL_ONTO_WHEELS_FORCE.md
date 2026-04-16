# Global `ROLL_ONTO_WHEELS_FORCE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf38` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Automobile.cpp:11338

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 23 3b`

**Decoded Value:** `0.002500000`

### C-like Declaration

```c
// Global Variable: ROLL_ONTO_WHEELS_FORCE
// Address:  0x98cf38
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Automobile.cpp:11338

// Raw bytes (hex): 0a d7 23 3b
// Decoded value:   0.002500000

float ROLL_ONTO_WHEELS_FORCE = 0.002500000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a150` | — | — | DATA | No |
| `0x780ac0` | CAutomobile::ProcessSuspension | CAutomobile | READ | No |
