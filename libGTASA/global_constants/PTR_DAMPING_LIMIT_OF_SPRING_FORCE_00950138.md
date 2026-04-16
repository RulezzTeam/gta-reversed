# Global `PTR_DAMPING_LIMIT_OF_SPRING_FORCE_00950138`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950138` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 63 98 00 00 00 00 00`

**Decoded Value:** `0098633c`

### C-like Declaration

```c
// Global Variable: PTR_DAMPING_LIMIT_OF_SPRING_FORCE_00950138
// Address:  0x950138
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 63 98 00 00 00 00 00
// Decoded value:   0098633c

pointer PTR_DAMPING_LIMIT_OF_SPRING_FORCE_00950138 = 0098633c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5e90b0` | CPhysical::ApplySpringDampening | CPhysical | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98633c` | — | — | — | DATA | No |
