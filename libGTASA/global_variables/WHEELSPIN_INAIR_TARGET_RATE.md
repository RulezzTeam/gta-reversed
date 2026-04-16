# Global `WHEELSPIN_INAIR_TARGET_RATE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dcdc` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.h:391

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 20 41`

**Decoded Value:** `10`

### C-like Declaration

```c
// Global Variable: WHEELSPIN_INAIR_TARGET_RATE
// Address:  0x98dcdc
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.h:391

// Raw bytes (hex): 00 00 20 41
// Decoded value:   10

float WHEELSPIN_INAIR_TARGET_RATE = 10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c038` | — | — | DATA | No |
| `0x775b48` | CAutomobile::ProcessControl | CAutomobile | READ | No |
