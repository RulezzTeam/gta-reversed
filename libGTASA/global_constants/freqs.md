# Global `freqs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x81b3b8` |
| **Type** | `long[9]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 72 bytes |

## Comments

**EOL Comment:** parse.c:91

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `44 ac 00 00 00 00 00 00 80 bb 00 00 00 00 00 00 00 7d 00 00 00 00 00 00 22 56 00 00 00 00 00 00 c0 5d 00 00 00 00 00 00 80 3e 00 00 00 00 00 00 11 2b 00 00 00 00 00 00 e0 2e 00 00 00 00 00 00 40 1f 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: freqs
// Address:  0x81b3b8
// Type:     long[9]
// Size:     72 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  parse.c:91

// Raw bytes (hex): 44 ac 00 00 00 00 00 00 80 bb 00 00 00 00 00 00 00 7d 00 00 00 00 00 00 22 56 00 00 00 00 00 00 c0 5d 00 00 00 00 00 00 80 3e 00 00 00 00 00 00 11 2b 00 00 00 00 00 00 e0 2e 00 00 00 00 00 00 40 1f 00 00 00 00 00 00

long[9] freqs = 0x44ac000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3e239c` | mpg123_position | — | DATA | No |
| `0x3e24bc` | mpg123_position | — | DATA | No |
| `0x3e25e4` | INT123_get_songlen | — | DATA | No |
| `0x3e266c` | INT123_get_songlen | — | DATA | No |
| `0x3e1f50` | decode_header | — | DATA | No |
| `0x3e2068` | decode_header | — | DATA | No |
| `0x3e1ffc` | decode_header | — | DATA | No |
| `0x3d1608` | mpg123_info | — | DATA | No |
| `0x3df874` | INT123_compute_bpf | — | DATA | No |
| `0x3e0da4` | INT123_read_frame | — | DATA | No |
| `0x3cfa48` | INT123_frame_freq | — | DATA | No |
| `0x3cf2ec` | freq_fit | — | DATA | No |
| `0x3cf7ec` | freq_fit | — | DATA | No |
| `0x3df660` | mpg123_length | — | DATA | No |
| `0x3cf298` | INT123_frame_output_format | — | DATA | No |
| `0x3de348` | mpg123_timeframe | — | DATA | No |
| `0x3de3cc` | mpg123_tpf | — | DATA | No |
| `0x3dccdc` | INT123_decode_update | — | DATA | No |
| `0x3dcda8` | INT123_decode_update | — | DATA | No |
| `0x3dcf6c` | INT123_synth_ntom_set_step | — | DATA | No |
