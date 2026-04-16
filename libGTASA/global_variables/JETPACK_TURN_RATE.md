# Global `JETPACK_TURN_RATE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce3c` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:884

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `cd cc 4c bd`

**Decoded Value:** `-0.05000000`

### C-like Declaration

```c
// Global Variable: JETPACK_TURN_RATE
// Address:  0x98ce3c
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:884

// Raw bytes (hex): cd cc 4c bd
// Decoded value:   -0.05000000

float JETPACK_TURN_RATE = -0.05000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b528` | — | — | DATA | No |
| `0x74adb4` | CTaskSimpleJetPack::ProcessPed | CTaskSimpleJetPack | READ | No |
| `0x74b5fc` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | READ | No |
