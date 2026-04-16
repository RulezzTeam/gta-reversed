# Global `PTR_SetNewTrainPosition_00949338`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949338` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 46 7a 00 00 00 00 00`

**Decoded Value:** `007a466c`

### C-like Declaration

```c
// Global Variable: PTR_SetNewTrainPosition_00949338
// Address:  0x949338
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 46 7a 00 00 00 00 00
// Decoded value:   007a466c

pointer PTR_SetNewTrainPosition_00949338 = 007a466c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330514` | CTrain::SetNewTrainPosition | CTrain | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a466c` | CTrain::SetNewTrainPosition | — | — | DATA | No |
