# Global `THRUST_MAX_ANGLE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98ce34` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** TaskJumpFall.h:881

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `37 8d a7 3f`

**Decoded Value:** `1.308997`

### C-like Declaration

```c
// Global Variable: THRUST_MAX_ANGLE
// Address:  0x98ce34
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  TaskJumpFall.h:881

// Raw bytes (hex): 37 8d a7 3f
// Decoded value:   1.308997

float THRUST_MAX_ANGLE = 1.308997;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950260` | — | — | DATA | No |
| `0x74b0e0` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | READ | No |
| `0x74b174` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | READ | No |
| `0x74b6dc` | CTaskSimpleJetPack::ProcessControlInput | CTaskSimpleJetPack | READ | No |
