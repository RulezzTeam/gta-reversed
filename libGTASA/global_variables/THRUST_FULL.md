# Global `THRUST_FULL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce28` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:877

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `9a 99 19 3f`

**Decoded Value:** `0.6000000`

### C-like Declaration

```c
// Global Variable: THRUST_FULL
// Address:  0x98ce28
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:877

// Raw bytes (hex): 9a 99 19 3f
// Decoded value:   0.6000000

float THRUST_FULL = 0.6000000;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a4d8` | — | — | DATA | No |
| `0x74b980` | CTaskSimpleJetPack::ProcessThrust | CTaskSimpleJetPack | READ | No |
| `0x74b244` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | READ | No |
