# Global `ResamplerPrePadding`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82555c` |
| **Type** | `ALsizei[3]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** alSource.c:52

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 01 00 00 00`

### C-like Declaration

```c
// Global Variable: ResamplerPrePadding
// Address:  0x82555c
// Type:     ALsizei[3]
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  alSource.c:52

// Raw bytes (hex): 00 00 00 00 00 00 00 00 01 00 00 00

ALsizei[3] ResamplerPrePadding = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94cd40` | — | — | DATA | No |
| `0x41287c` | MixSource | — | READ | No |
| `0x40f924` | CalcNonAttnSourceParams | — | DATA | No |
| `0x40f314` | CalcSourceParams | — | DATA | No |
