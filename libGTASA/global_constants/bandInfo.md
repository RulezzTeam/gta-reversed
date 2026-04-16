# Global `bandInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81ae58` |
| **Type** | `bandInfoStruct[9]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 990 bytes |

## Comments

**EOL Comment:** layer3.c:95

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 04 00 08 00 0c 00 10 00 14 00 18 00 1e 00 24 00 2c 00 34 00 3e 00 4a 00 5a 00 6e 00 86 00 a2 00 c4 00 ee 00 20 01 56 01 a2 01 40 02 04 04 04 04 04 04 06 06 08 08 0a 0c 10 14 18 1c 22 2a 32 36 4c 9e 00 00 0c 00 18 00 24 00 30 00 42 00 5a 00 78 00 9c 00 c6 00 fc 00 3e 01 98 01 40 02 04 04 04 04 06 08 0a 0c 0e 12 16 1e 38 00 00 00 04 00 08 00 0c 00 10 00 14 00 18 00 1e 00 24 00 2a 00 32 00 3c 00 48 00 58 00 6a 00 80 00 9c 00 be 00 e6 00 14 01 4a 01 80 01 40 02 04 04 04 04 04 04 06 06 06 08 0a 0c 10 12 16 1c 22 28 2e 36 36 c0 00 00 0c 00 18 00 24 00 30 00 42 00 54 00 72 00 96 00 c0 00 f0 00 2c 01 7a 01 40 02 04 04 04 04 06 06 0a 0c 0e 10 14 1a 42 00 00 00 04 00 08 00 0c 00 10 00 14 00 18 00 1e 00 24 00 2c 00 36 00 42 00 52 00 66 00 7e 00 9c 00 c2 00 f0 00 ...`

### C-like Declaration

```c
// Global Variable: bandInfo
// Address:  0x81ae58
// Type:     bandInfoStruct[9]
// Size:     990 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  layer3.c:95

// Raw bytes (hex): 00 00 04 00 08 00 0c 00 10 00 14 00 18 00 1e 00 24 00 2c 00 34 00 3e 00 4a 00 5a 00 6e 00 86 00 a2 00 c4 00 ee 00 20 01 56 01 a2 01 40 02 04 04 04 04 04 04 06 06 08 08 0a 0c 10 14 18 1c 22 2a 32 36 4c 9e 00 00 0c 00 18 00 24 00 30 00 42 00 5a 00 78 00 9c 00 c6 00 fc 00 3e 01 98 01 40 02 04 04 04 04 06 08 0a 0c 0e 12 16 1e 38 00 00 00 04 00 08 00 0c 00 10 00 14 00 18 00 1e 00 24 00 2a 00 32 00 3c 00 48 00 58 00 6a 00 80 00 9c 00 be 00 e6 00 14 01 4a 01 80 01 40 02 04 04 04 04 04 04 06 06 06 08 0a 0c 10 12 16 1c 22 28 2e 36 36 c0 00 00 0c 00 18 00 24 00 30 00 42 00 54 00 72 00 96 00 c0 00 f0 00 2c 01 7a 01 40 02 04 04 04 04 06 06 0a 0c 0e 10 14 1a 42 00 00 00 04 00 08 00 0c 00 10 00 14 00 18 00 1e 00 24 00 2c 00 36 00 42 00 52 00 66 00 7e 00 9c 00 c2 00 f0 00 ...

bandInfoStruct[9] bandInfo = 0x0000040008000c00;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3d788c` | INT123_init_layer3_stuff | — | READ | No |
| `0x3dd44c` | INT123_set_synth_functions | — | READ | No |
