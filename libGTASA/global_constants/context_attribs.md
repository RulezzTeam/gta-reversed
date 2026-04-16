# Global `context_attribs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x849aa0` |
| **Type** | `ALint[3]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** AEAudioHardwarePC.cpp:447

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `07 10 00 00 22 56 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: context_attribs
// Address:  0x849aa0
// Type:     ALint[3]
// Size:     12 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  AEAudioHardwarePC.cpp:447

// Raw bytes (hex): 07 10 00 00 22 56 00 00 00 00 00 00

ALint[3] context_attribs = 0x0710000022560000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x56ca18` | CAEAudioHardware::InitOpenALListener | CAEAudioHardware | PARAM | No |
