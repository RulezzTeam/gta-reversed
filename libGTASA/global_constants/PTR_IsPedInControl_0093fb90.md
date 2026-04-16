# Global `PTR_IsPedInControl_0093fb90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fb90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `0c 7a 69 00 00 00 00 00`

**Decoded Value:** `00697a0c`

### C-like Declaration

```c
// Global Variable: PTR_IsPedInControl_0093fb90
// Address:  0x93fb90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 0c 7a 69 00 00 00 00 00
// Decoded value:   00697a0c

pointer PTR_IsPedInControl_0093fb90 = 00697a0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31d5c4` | CPed::IsPedInControl | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x697a0c` | CPed::IsPedInControl | — | — | DATA | No |
