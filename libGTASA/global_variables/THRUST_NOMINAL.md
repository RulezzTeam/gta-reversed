# Global `THRUST_NOMINAL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce24` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:876

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 4c 3f`

**Decoded Value:** `0.8000000`

### C-like Declaration

```c
// Global Variable: THRUST_NOMINAL
// Address:  0x98ce24
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:876

// Raw bytes (hex): cd cc 4c 3f
// Decoded value:   0.8000000

float THRUST_NOMINAL = 0.8000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951830` | — | — | DATA | No |
| `0x74b7f0` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | READ | No |
