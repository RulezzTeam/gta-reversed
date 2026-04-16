# Global `TEST_ADD_AMBIENT_LIGHT_FRAC`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986350` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Physical.cpp:5935

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 3f`

**Decoded Value:** `0.5`

### C-like Declaration

```c
// Global Variable: TEST_ADD_AMBIENT_LIGHT_FRAC
// Address:  0x986350
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Physical.cpp:5935

// Raw bytes (hex): 00 00 00 3f
// Decoded value:   0.5

float TEST_ADD_AMBIENT_LIGHT_FRAC = 0.5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951de8` | — | — | DATA | No |
| `0x5eb1b8` | CPhysical::GetLightingFromCol | CPhysical | READ | No |
| `0x5eb2a4` | CPhysical::GetLightingTotal | CPhysical | READ | No |
