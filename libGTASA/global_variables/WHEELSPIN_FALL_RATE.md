# Global `WHEELSPIN_FALL_RATE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dce4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.h:393

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `33 33 33 3f`

**Decoded Value:** `0.7000000`

### C-like Declaration

```c
// Global Variable: WHEELSPIN_FALL_RATE
// Address:  0x98dce4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.h:393

// Raw bytes (hex): 33 33 33 3f
// Decoded value:   0.7000000

float WHEELSPIN_FALL_RATE = 0.7000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b828` | — | — | DATA | No |
| `0x775bec` | CAutomobile::ProcessControl | CAutomobile | READ | No |
