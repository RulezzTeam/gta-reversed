# Global `PTR_MixSend_C_0094a928`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a928` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 4f 41 00 00 00 00 00`

**Decoded Value:** `00414f24`

### C-like Declaration

```c
// Global Variable: PTR_MixSend_C_0094a928
// Address:  0x94a928
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 4f 41 00 00 00 00 00
// Decoded value:   00414f24

pointer PTR_MixSend_C_0094a928 = 00414f24;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x40f9e8` | CalcNonAttnSourceParams | — | READ | No |
| `0x40f288` | CalcSourceParams | — | READ | No |
| `0x40f554` | CalcSourceParams | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x414f24` | MixSend_C | — | — | DATA | No |
