# Global `PTR_GenTrain_Status_00950460`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950460` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 2f db 00 00 00 00 00`

**Decoded Value:** `00db2fec`

### C-like Declaration

```c
// Global Variable: PTR_GenTrain_Status_00950460
// Address:  0x950460
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 2f db 00 00 00 00 00
// Decoded value:   00db2fec

pointer PTR_GenTrain_Status_00950460 = 00db2fec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a3efc` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a05c0` | CTrain::InitTrains | CTrain | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb2fec` | — | — | — | DATA | No |
