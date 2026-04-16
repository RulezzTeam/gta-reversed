# Global `MIN_WAKE_INTERVAL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98cf74` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Boat.h:183

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 40`

**Decoded Value:** `2`

### C-like Declaration

```c
// Global Variable: MIN_WAKE_INTERVAL
// Address:  0x98cf74
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Boat.h:183

// Raw bytes (hex): 00 00 00 40
// Decoded value:   2

float MIN_WAKE_INTERVAL = 2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e1e0` | — | — | DATA | No |
| `0x78eae0` | CBoat::AddWakePoint | CBoat | READ | No |
