# Global `WHEELSPIN_RISE_RATE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dce0` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.h:392

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `33 33 73 3f`

**Decoded Value:** `0.9500000`

### C-like Declaration

```c
// Global Variable: WHEELSPIN_RISE_RATE
// Address:  0x98dce0
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.h:392

// Raw bytes (hex): 33 33 73 3f
// Decoded value:   0.9500000

float WHEELSPIN_RISE_RATE = 0.9500000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e250` | — | — | DATA | No |
| `0x775bec` | CAutomobile::ProcessControl | CAutomobile | READ | No |
