# Global `WHEELSPIN_TARGET_RATE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dcd8` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Vehicle.h:390

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: WHEELSPIN_TARGET_RATE
// Address:  0x98dcd8
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Vehicle.h:390

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float WHEELSPIN_TARGET_RATE = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c358` | — | — | DATA | No |
| `0x775b7c` | CAutomobile::ProcessControl | CAutomobile | READ | No |
