# Global `TrainConfigs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x861ee8` |
| **Type** | `Int32[16][16]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 1024 bytes |

## Comments

**EOL Comment:** train.cpp:2262

**Plate Comment:** TrainConfigs

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `19 02 00 00 39 02 00 00 39 02 00 00 39 02 00 00 39 02 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 1a 02 00 00 3a 02 00 00 3a 02 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 1a 02 00 00 3a 02 00 00 3a 02 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 19 02 00 00 39 02 00 00 39 02 00 00 39 02 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: TrainConfigs
// Address:  0x861ee8
// Type:     Int32[16][16]
// Size:     1024 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  train.cpp:2262

// Raw bytes (hex): 19 02 00 00 39 02 00 00 39 02 00 00 39 02 00 00 39 02 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 1a 02 00 00 3a 02 00 00 3a 02 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 1a 02 00 00 3a 02 00 00 3a 02 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 19 02 00 00 39 02 00 00 39 02 00 00 39 02 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 00 ...

Int32[16][16] TrainConfigs = 0x1902000039020000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a4294` | CTrain::DoTrainGenerationAndRemoval | CTrain | DATA | No |
| `0x7a4560` | CTrain::DoTrainGenerationAndRemoval | CTrain | DATA | No |
| `0x7a4568` | CTrain::DoTrainGenerationAndRemoval | CTrain | DATA | No |
| `0x7a312c` | CTrain::CreateMissionTrain | CTrain | DATA | No |
