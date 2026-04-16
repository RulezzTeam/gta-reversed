# Global `IMAStep_size`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825ae4` |
| **Type** | `int[89]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 356 bytes |

## Comments

**EOL Comment:** alBuffer.c:50

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `07 00 00 00 08 00 00 00 09 00 00 00 0a 00 00 00 0b 00 00 00 0c 00 00 00 0d 00 00 00 0e 00 00 00 10 00 00 00 11 00 00 00 13 00 00 00 15 00 00 00 17 00 00 00 19 00 00 00 1c 00 00 00 1f 00 00 00 22 00 00 00 25 00 00 00 29 00 00 00 2d 00 00 00 32 00 00 00 37 00 00 00 3c 00 00 00 42 00 00 00 49 00 00 00 50 00 00 00 58 00 00 00 61 00 00 00 6b 00 00 00 76 00 00 00 82 00 00 00 8f 00 00 00 9d 00 00 00 ad 00 00 00 be 00 00 00 d1 00 00 00 e6 00 00 00 fd 00 00 00 17 01 00 00 33 01 00 00 51 01 00 00 73 01 00 00 98 01 00 00 c1 01 00 00 ee 01 00 00 20 02 00 00 56 02 00 00 92 02 00 00 d4 02 00 00 1c 03 00 00 6c 03 00 00 c3 03 00 00 24 04 00 00 8e 04 00 00 02 05 00 00 83 05 00 00 10 06 00 00 ab 06 00 00 56 07 00 00 12 08 00 00 e0 08 00 00 c3 09 00 00 bd 0a 00 00 d0 0b 00 00 ...`

### C-like Declaration

```c
// Global Variable: IMAStep_size
// Address:  0x825ae4
// Type:     int[89]
// Size:     356 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  alBuffer.c:50

// Raw bytes (hex): 07 00 00 00 08 00 00 00 09 00 00 00 0a 00 00 00 0b 00 00 00 0c 00 00 00 0d 00 00 00 0e 00 00 00 10 00 00 00 11 00 00 00 13 00 00 00 15 00 00 00 17 00 00 00 19 00 00 00 1c 00 00 00 1f 00 00 00 22 00 00 00 25 00 00 00 29 00 00 00 2d 00 00 00 32 00 00 00 37 00 00 00 3c 00 00 00 42 00 00 00 49 00 00 00 50 00 00 00 58 00 00 00 61 00 00 00 6b 00 00 00 76 00 00 00 82 00 00 00 8f 00 00 00 9d 00 00 00 ad 00 00 00 be 00 00 00 d1 00 00 00 e6 00 00 00 fd 00 00 00 17 01 00 00 33 01 00 00 51 01 00 00 73 01 00 00 98 01 00 00 c1 01 00 00 ee 01 00 00 20 02 00 00 56 02 00 00 92 02 00 00 d4 02 00 00 1c 03 00 00 6c 03 00 00 c3 03 00 00 24 04 00 00 8e 04 00 00 02 05 00 00 83 05 00 00 10 06 00 00 ab 06 00 00 56 07 00 00 12 08 00 00 e0 08 00 00 c3 09 00 00 bd 0a 00 00 d0 0b 00 00 ...

int[89] IMAStep_size = 0x0700000008000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x416238` | EncodeIMA4Block | — | DATA | No |
| `0x416354` | EncodeIMA4Block | — | DATA | No |
| `0x416130` | DecodeIMA4Block | — | DATA | No |
