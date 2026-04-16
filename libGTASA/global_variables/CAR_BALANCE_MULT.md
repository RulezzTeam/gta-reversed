# Global `CAR_BALANCE_MULT`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf04` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Automobile.cpp:140

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `0a d7 a3 3d`

**Decoded Value:** `0.08000000`

### C-like Declaration

```c
// Global Variable: CAR_BALANCE_MULT
// Address:  0x98cf04
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Automobile.cpp:140

// Raw bytes (hex): 0a d7 a3 3d
// Decoded value:   0.08000000

float CAR_BALANCE_MULT = 0.08000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94efe0` | — | — | DATA | No |
| `0x778e30` | CAutomobile::ProcessAI | CAutomobile | READ | No |
| `0x779004` | CAutomobile::ProcessAI | CAutomobile | READ | No |
