# Global `stab`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81cd04` |
| **Type** | `uchar[3][6][4]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 72 bytes |

## Comments

**EOL Comment:** layer3.c:638

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `06 05 05 05 06 05 07 03 0b 0a 00 00 07 07 07 00 06 06 06 03 08 08 05 00 09 09 09 09 09 09 0c 06 12 12 00 00 0c 0c 0c 00 0c 09 09 06 0f 0c 09 00 06 09 09 09 06 09 0c 06 0f 12 00 00 06 0f 0c 00 06 0c 09 06 06 12 09 00`

### C-like Declaration

```c
// Global Variable: stab
// Address:  0x81cd04
// Type:     uchar[3][6][4]
// Size:     72 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  layer3.c:638

// Raw bytes (hex): 06 05 05 05 06 05 07 03 0b 0a 00 00 07 07 07 00 06 06 06 03 08 08 05 00 09 09 09 09 09 09 0c 06 12 12 00 00 0c 0c 0c 00 0c 09 09 06 0f 0c 09 00 06 09 09 09 06 09 0c 06 0f 12 00 00 06 0f 0c 00 06 0c 09 06 06 12 09 00

uchar[3][6][4] stab = 0x0605050506050703;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d9888` | III_get_scale_factors_2 | — | DATA | No |
