# Global `DefaultResampler`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95dc3c` |
| **Type** | `Resampler` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** alSource.c:46

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: DefaultResampler
// Address:  0x95dc3c
// Type:     Resampler
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  alSource.c:46

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

Resampler DefaultResampler = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dbf0` | — | — | DATA | No |
| `0x408cc8` | alGenSources | — | READ | No |
| `0x3fdf4c` | alc_initconfig | — | WRITE | No |
| `0x3fe798` | alc_initconfig | — | WRITE | No |
| `0x3fe784` | alc_initconfig | — | WRITE | No |
| `0x3fdf5c` | alc_initconfig | — | WRITE | No |
