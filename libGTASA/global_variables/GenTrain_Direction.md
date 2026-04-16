# Global `GenTrain_Direction`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb2ff4` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** train.h:166

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GenTrain_Direction
// Address:  0xdb2ff4
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  train.h:166


bool GenTrain_Direction;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94edc0` | — | — | DATA | No |
| `0x7a4028` | CTrain::DoTrainGenerationAndRemoval | CTrain | WRITE | No |
| `0x7a41a4` | CTrain::DoTrainGenerationAndRemoval | CTrain | WRITE | No |
| `0x7a4364` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
