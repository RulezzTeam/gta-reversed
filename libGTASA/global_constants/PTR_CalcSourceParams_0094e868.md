# Global `PTR_CalcSourceParams_0094e868`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e868` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 e5 40 00 00 00 00 00`

**Decoded Value:** `0040e584`

### C-like Declaration

```c
// Global Variable: PTR_CalcSourceParams_0094e868
// Address:  0x94e868
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 e5 40 00 00 00 00 00
// Decoded value:   0040e584

pointer PTR_CalcSourceParams_0094e868 = 0040e584;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x40af84` | SetSourceiv | — | READ | No |
| `0x40e378` | alSourceQueueBuffers | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x40e584` | CalcSourceParams | — | — | DATA | No |
