# Global `ms_fMaxSeekDistance`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85fc40` |
| **Type** | `float` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskCarAccessories.h:33

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 48 42`

**Decoded Value:** `50`

### C-like Declaration

```c
// Global Variable: ms_fMaxSeekDistance
// Address:  0x85fc40
// Type:     float
// Size:     4 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  TaskCarAccessories.h:33

// Raw bytes (hex): 00 00 48 42
// Decoded value:   50

float ms_fMaxSeekDistance = 50;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951e30` | — | — | DATA | No |
| `0x6ff168` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe698` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe1cc` | CTaskComplexEnterCar::CreateFirstSubTask | CTaskComplexEnterCar | READ | No |
