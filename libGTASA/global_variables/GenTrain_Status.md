# Global `GenTrain_Status`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdb2fec` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** train.h:164

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GenTrain_Status
// Address:  0xdb2fec
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  train.h:164


sdword GenTrain_Status;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950460` | — | — | DATA | No |
| `0x7a3f00` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a40cc` | CTrain::DoTrainGenerationAndRemoval | CTrain | WRITE | No |
| `0x7a4108` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a4248` | CTrain::DoTrainGenerationAndRemoval | CTrain | WRITE | No |
| `0x7a4578` | CTrain::DoTrainGenerationAndRemoval | CTrain | WRITE | No |
| `0x7a05c4` | CTrain::InitTrains | CTrain | WRITE | No |
