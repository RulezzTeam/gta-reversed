# Global `synth_base`

| Property | Value |
| -------- | ----- |
| **Address** | `0x922508` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** optimize.c:105

**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `0c 2c 3e 00 00 00 00 00`

**Decoded Value:** `003e2c0c`

### C-like Declaration

```c
// Global Variable: synth_base
// Address:  0x922508
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes
// Comment:  optimize.c:105

// Raw bytes (hex): 0c 2c 3e 00 00 00 00 00
// Decoded value:   003e2c0c

pointer synth_base = 003e2c0c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3db804` | INT123_frame_cpu_opt | — | PARAM | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3e2c0c` | INT123_synth_1to1 | — | — | DATA | No |
