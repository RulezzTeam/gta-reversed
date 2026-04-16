# Global `PTR_ResamplerPrePadding_0094cd40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94cd40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `5c 55 82 00 00 00 00 00`

**Decoded Value:** `0082555c`

### C-like Declaration

```c
// Global Variable: PTR_ResamplerPrePadding_0094cd40
// Address:  0x94cd40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 5c 55 82 00 00 00 00 00
// Decoded value:   0082555c

pointer PTR_ResamplerPrePadding_0094cd40 = 0082555c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x412860` | MixSource | — | READ | No |
| `0x40f914` | CalcNonAttnSourceParams | — | READ | No |
| `0x40f304` | CalcSourceParams | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x82555c` | — | — | — | DATA | No |
