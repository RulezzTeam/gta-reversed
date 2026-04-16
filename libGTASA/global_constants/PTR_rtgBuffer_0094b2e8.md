# Global `PTR__rtgBuffer_0094b2e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b2e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 b0 99 00 00 00 00 00`

**Decoded Value:** `0099b058`

### C-like Declaration

```c
// Global Variable: PTR__rtgBuffer_0094b2e8
// Address:  0x94b2e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 b0 99 00 00 00 00 00
// Decoded value:   0099b058

pointer PTR__rtgBuffer_0094b2e8 = 0099b058;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38aac4` | RtCharsetSetColors | — | READ | No |
| `0x38ac20` | RtCharsetDestroy | — | READ | No |
| `0x38accc` | RtCharsetCreate | — | READ | No |
| `0x38ad44` | RtCharsetClose | — | READ | No |
| `0x38ada4` | RtCharsetOpen | — | READ | No |
| `0x38a1c8` | RtCharsetBufferFlush | — | READ | No |
| `0x38a368` | RtCharsetPrintBuffered | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99b058` | — | — | — | DATA | No |
