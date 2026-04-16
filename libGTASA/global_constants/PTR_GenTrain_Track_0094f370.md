# Global `PTR_GenTrain_Track_0094f370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f370` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 2f db 00 00 00 00 00`

**Decoded Value:** `00db2ffc`

### C-like Declaration

```c
// Global Variable: PTR_GenTrain_Track_0094f370
// Address:  0x94f370
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 2f db 00 00 00 00 00
// Decoded value:   00db2ffc

pointer PTR_GenTrain_Track_0094f370 = 00db2ffc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7a3f38` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |
| `0x7a42d4` | CTrain::DoTrainGenerationAndRemoval | CTrain | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb2ffc` | — | — | — | DATA | No |
