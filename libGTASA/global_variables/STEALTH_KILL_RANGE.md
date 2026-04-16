# Global `STEALTH_KILL_RANGE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c2b4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** PedIntelligence.cpp:5064

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 20 40`

**Decoded Value:** `2.5`

### C-like Declaration

```c
// Global Variable: STEALTH_KILL_RANGE
// Address:  0x98c2b4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PedIntelligence.cpp:5064

// Raw bytes (hex): 00 00 20 40
// Decoded value:   2.5

float STEALTH_KILL_RANGE = 2.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cc40` | — | — | DATA | No |
| `0x6be2e8` | CPedIntelligence::TestForStealthKill | CPedIntelligence | READ | No |
