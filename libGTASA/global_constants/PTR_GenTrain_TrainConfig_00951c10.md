# Global `PTR_GenTrain_TrainConfig_00951c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951c10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 2f db 00 00 00 00 00`

**Decoded Value:** `00db2ff8`

### C-like Declaration

```c
// Global Variable: PTR_GenTrain_TrainConfig_00951c10
// Address:  0x951c10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 2f db 00 00 00 00 00
// Decoded value:   00db2ff8

pointer PTR_GenTrain_TrainConfig_00951c10 = 00db2ff8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a40e8` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a425c` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a4278` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb2ff8` | — | — | — | DATA | No |
