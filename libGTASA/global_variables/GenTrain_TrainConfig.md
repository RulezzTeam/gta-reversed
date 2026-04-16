# Global `GenTrain_TrainConfig`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb2ff8` |
| **Type** | `UInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** train.h:167

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GenTrain_TrainConfig
// Address:  0xdb2ff8
// Type:     UInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  train.h:167


dword GenTrain_TrainConfig;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951c10` | — | — | DATA | No |
| `0x7a40fc` | CTrain::DoTrainGenerationAndRemoval | CTrain | WRITE | No |
| `0x7a426c` | CTrain::DoTrainGenerationAndRemoval | CTrain | WRITE | No |
| `0x7a4288` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a4358` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a4558` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
