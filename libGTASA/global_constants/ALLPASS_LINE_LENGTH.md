# Global `ALLPASS_LINE_LENGTH`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833a60` |
| **Type** | `ALfloat[4]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** alcReverb.c:210

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `fe 65 77 3c 70 ce 88 3c e2 e9 95 3c 0a d7 a3 3c`

### C-like Declaration

```c
// Global Variable: ALLPASS_LINE_LENGTH
// Address:  0x833a60
// Type:     ALfloat[4]
// Size:     16 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  alcReverb.c:210

// Raw bytes (hex): fe 65 77 3c 70 ce 88 3c e2 e9 95 3c 0a d7 a3 3c

ALfloat[4] ALLPASS_LINE_LENGTH = 0xfe65773c70ce883c;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x40473c` | ReverbUpdate | — | READ | No |
