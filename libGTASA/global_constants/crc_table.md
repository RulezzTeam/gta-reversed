# Global `crc_table`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8189d8` |
| **Type** | `uLongf[256]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 2048 bytes |

## Comments

**EOL Comment:** crc32.c:68

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `00 00 00 00 00 00 00 00 96 30 07 77 00 00 00 00 2c 61 0e ee 00 00 00 00 ba 51 09 99 00 00 00 00 19 c4 6d 07 00 00 00 00 8f f4 6a 70 00 00 00 00 35 a5 63 e9 00 00 00 00 a3 95 64 9e 00 00 00 00 32 88 db 0e 00 00 00 00 a4 b8 dc 79 00 00 00 00 1e e9 d5 e0 00 00 00 00 88 d9 d2 97 00 00 00 00 2b 4c b6 09 00 00 00 00 bd 7c b1 7e 00 00 00 00 07 2d b8 e7 00 00 00 00 91 1d bf 90 00 00 00 00 64 10 b7 1d 00 00 00 00 f2 20 b0 6a 00 00 00 00 48 71 b9 f3 00 00 00 00 de 41 be 84 00 00 00 00 7d d4 da 1a 00 00 00 00 eb e4 dd 6d 00 00 00 00 51 b5 d4 f4 00 00 00 00 c7 85 d3 83 00 00 00 00 56 98 6c 13 00 00 00 00 c0 a8 6b 64 00 00 00 00 7a f9 62 fd 00 00 00 00 ec c9 65 8a 00 00 00 00 4f 5c 01 14 00 00 00 00 d9 6c 06 63 00 00 00 00 63 3d 0f fa 00 00 00 00 f5 0d 08 8d 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: crc_table
// Address:  0x8189d8
// Type:     uLongf[256]
// Size:     2048 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  crc32.c:68

// Raw bytes (hex): 00 00 00 00 00 00 00 00 96 30 07 77 00 00 00 00 2c 61 0e ee 00 00 00 00 ba 51 09 99 00 00 00 00 19 c4 6d 07 00 00 00 00 8f f4 6a 70 00 00 00 00 35 a5 63 e9 00 00 00 00 a3 95 64 9e 00 00 00 00 32 88 db 0e 00 00 00 00 a4 b8 dc 79 00 00 00 00 1e e9 d5 e0 00 00 00 00 88 d9 d2 97 00 00 00 00 2b 4c b6 09 00 00 00 00 bd 7c b1 7e 00 00 00 00 07 2d b8 e7 00 00 00 00 91 1d bf 90 00 00 00 00 64 10 b7 1d 00 00 00 00 f2 20 b0 6a 00 00 00 00 48 71 b9 f3 00 00 00 00 de 41 be 84 00 00 00 00 7d d4 da 1a 00 00 00 00 eb e4 dd 6d 00 00 00 00 51 b5 d4 f4 00 00 00 00 c7 85 d3 83 00 00 00 00 56 98 6c 13 00 00 00 00 c0 a8 6b 64 00 00 00 00 7a f9 62 fd 00 00 00 00 ec c9 65 8a 00 00 00 00 4f 5c 01 14 00 00 00 00 d9 6c 06 63 00 00 00 00 63 3d 0f fa 00 00 00 00 f5 0d 08 8d 00 00 00 00 ...

uLongf[256] crc_table = 0x0000000000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ae0ac` | get_crc_table | — | DATA | No |
| `0x3ae0ec` | crc32 | — | DATA | No |
| `0x3ae100` | crc32 | — | DATA | No |
| `0x3ae114` | crc32 | — | DATA | No |
| `0x3ae128` | crc32 | — | DATA | No |
| `0x3ae13c` | crc32 | — | DATA | No |
| `0x3ae150` | crc32 | — | DATA | No |
| `0x3ae164` | crc32 | — | DATA | No |
| `0x3ae17c` | crc32 | — | DATA | No |
| `0x3ae1ac` | crc32 | — | DATA | No |
