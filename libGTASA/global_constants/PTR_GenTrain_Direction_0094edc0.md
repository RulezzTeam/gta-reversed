# Global `PTR_GenTrain_Direction_0094edc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94edc0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 2f db 00 00 00 00 00`

**Decoded Value:** `00db2ff4`

### C-like Declaration

```c
// Global Variable: PTR_GenTrain_Direction_0094edc0
// Address:  0x94edc0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 2f db 00 00 00 00 00
// Decoded value:   00db2ff4

pointer PTR_GenTrain_Direction_0094edc0 = 00db2ff4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a401c` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a4198` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a4354` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb2ff4` | — | — | — | DATA | No |
