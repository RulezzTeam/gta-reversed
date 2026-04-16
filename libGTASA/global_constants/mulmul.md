# Global `mulmul`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81ad80` |
| **Type** | `double[27]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 216 bytes |

## Comments

**EOL Comment:** layer2.c:28

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 55 55 55 55 55 55 e5 bf 55 55 55 55 55 55 e5 3f 92 24 49 92 24 49 d2 3f 11 11 11 11 11 11 c1 3f 84 10 42 08 21 84 b0 3f 10 04 41 10 04 41 a0 3f 08 04 02 81 40 20 90 3f 10 10 10 10 10 10 80 3f 80 00 01 02 04 08 70 3f 04 10 40 00 01 04 60 3f 00 01 08 40 00 02 50 3f 10 00 01 10 00 01 40 3f 01 20 00 04 80 00 30 3f 00 04 00 01 40 00 20 3f 80 00 40 00 20 00 10 3f 10 00 10 00 10 00 00 3f 9a 99 99 99 99 99 e9 bf 9a 99 99 99 99 99 d9 bf 9a 99 99 99 99 99 d9 3f 9a 99 99 99 99 99 e9 3f 1c c7 71 1c c7 71 ec bf 1c c7 71 1c c7 71 dc bf 1c c7 71 1c c7 71 cc bf 1c c7 71 1c c7 71 cc 3f 1c c7 71 1c c7 71 dc 3f 1c c7 71 1c c7 71 ec 3f`

### C-like Declaration

```c
// Global Variable: mulmul
// Address:  0x81ad80
// Type:     double[27]
// Size:     216 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  layer2.c:28

// Raw bytes (hex): 00 00 00 00 00 00 00 00 55 55 55 55 55 55 e5 bf 55 55 55 55 55 55 e5 3f 92 24 49 92 24 49 d2 3f 11 11 11 11 11 11 c1 3f 84 10 42 08 21 84 b0 3f 10 04 41 10 04 41 a0 3f 08 04 02 81 40 20 90 3f 10 10 10 10 10 10 80 3f 80 00 01 02 04 08 70 3f 04 10 40 00 01 04 60 3f 00 01 08 40 00 02 50 3f 10 00 01 10 00 01 40 3f 01 20 00 04 80 00 30 3f 00 04 00 01 40 00 20 3f 80 00 40 00 20 00 10 3f 10 00 10 00 10 00 00 3f 9a 99 99 99 99 99 e9 bf 9a 99 99 99 99 99 d9 bf 9a 99 99 99 99 99 d9 3f 9a 99 99 99 99 99 e9 3f 1c c7 71 1c c7 71 ec bf 1c c7 71 1c c7 71 dc bf 1c c7 71 1c c7 71 cc bf 1c c7 71 1c c7 71 cc 3f 1c c7 71 1c c7 71 dc 3f 1c c7 71 1c c7 71 ec 3f

double[27] mulmul = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3dd51c` | INT123_set_synth_functions | — | READ | No |
| `0x3d5370` | INT123_init_layer12_table | — | DATA | No |
