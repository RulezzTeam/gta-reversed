# Global `PTR_CalcNonAttnSourceParams_009511e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9511e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 f8 40 00 00 00 00 00`

**Decoded Value:** `0040f884`

### C-like Declaration

```c
// Global Variable: PTR_CalcNonAttnSourceParams_009511e8
// Address:  0x9511e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 f8 40 00 00 00 00 00
// Decoded value:   0040f884

pointer PTR_CalcNonAttnSourceParams_009511e8 = 0040f884;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x40af80` | SetSourceiv | — | READ | No |
| `0x40e374` | alSourceQueueBuffers | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x40f884` | CalcNonAttnSourceParams | — | — | DATA | No |
