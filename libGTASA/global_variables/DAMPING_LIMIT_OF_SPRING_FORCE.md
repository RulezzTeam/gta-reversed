# Global `DAMPING_LIMIT_OF_SPRING_FORCE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98633c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Physical.cpp:3676

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `77 be 7f 3f`

**Decoded Value:** `0.9990000`

### C-like Declaration

```c
// Global Variable: DAMPING_LIMIT_OF_SPRING_FORCE
// Address:  0x98633c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Physical.cpp:3676

// Raw bytes (hex): 77 be 7f 3f
// Decoded value:   0.9990000

float DAMPING_LIMIT_OF_SPRING_FORCE = 0.9990000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950138` | — | — | DATA | No |
| `0x5e90c0` | CPhysical::ApplySpringDampening | CPhysical | READ | No |
