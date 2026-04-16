# Global `opensl_device`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82569a` |
| **Type** | `ALCchar[7]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments

**EOL Comment:** opensl.c:105

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4f 70 65 6e 53 4c 00`

**Decoded Value:** `OpenSL`

### C-like Declaration

```c
// Global Variable: opensl_device
// Address:  0x82569a
// Type:     ALCchar[7]
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  opensl.c:105

// Raw bytes (hex): 4f 70 65 6e 53 4c 00
// Decoded value:   OpenSL

const char* opensl_device = "OpenSL";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41a978` | opensl_open_playback | — | PARAM | No |
| `0x415c80` | alc_opensl_probe | — | PARAM | No |
