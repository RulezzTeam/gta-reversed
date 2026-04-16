# Global `PTR_longjmp_0094b228`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b228` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 e1 e3 00 00 00 00 00`

**Decoded Value:** `00e3e190`

### C-like Declaration

```c
// Global Variable: PTR_longjmp_0094b228
// Address:  0x94b228
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 e1 e3 00 00 00 00 00
// Decoded value:   00e3e190

pointer PTR_longjmp_0094b228 = 00e3e190;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x38bac8` | png_create_png_struct | — | READ | No |
| `0x39133c` | png_free_jmpbuf | — | READ | No |
| `0x3ad96c` | RtPNGImageRead | — | READ | No |
| `0x3ad588` | RtPNGImageWrite | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe3e190` | <EXTERNAL>::longjmp | — | — | DATA | No |
