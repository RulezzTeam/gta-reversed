# Global `keyTable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x985dac` |
| **Type** | `uint32[256]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1024 bytes |

## Comments

**EOL Comment:** KeyGen.h:62

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 00 00 96 30 07 77 2c 61 0e ee ba 51 09 99 19 c4 6d 07 8f f4 6a 70 35 a5 63 e9 a3 95 64 9e 32 88 db 0e a4 b8 dc 79 1e e9 d5 e0 88 d9 d2 97 2b 4c b6 09 bd 7c b1 7e 07 2d b8 e7 91 1d bf 90 64 10 b7 1d f2 20 b0 6a 48 71 b9 f3 de 41 be 84 7d d4 da 1a eb e4 dd 6d 51 b5 d4 f4 c7 85 d3 83 56 98 6c 13 c0 a8 6b 64 7a f9 62 fd ec c9 65 8a 4f 5c 01 14 d9 6c 06 63 63 3d 0f fa f5 0d 08 8d c8 20 6e 3b 5e 10 69 4c e4 41 60 d5 72 71 67 a2 d1 e4 03 3c 47 d4 04 4b fd 85 0d d2 6b b5 0a a5 fa a8 b5 35 6c 98 b2 42 d6 c9 bb db 40 f9 bc ac e3 6c d8 32 75 5c df 45 cf 0d d6 dc 59 3d d1 ab ac 30 d9 26 3a 00 de 51 80 51 d7 c8 16 61 d0 bf b5 f4 b4 21 23 c4 b3 56 99 95 ba cf 0f a5 bd b8 9e b8 02 28 08 88 05 5f b2 d9 0c c6 24 e9 0b b1 87 7c 6f 2f 11 4c 68 58 ab 1d 61 c1 3d 2d 66 b6 ...`

### C-like Declaration

```c
// Global Variable: keyTable
// Address:  0x985dac
// Type:     uint32[256]
// Size:     1024 bytes
// Section:  .data
// Initialized: Yes
// Comment:  KeyGen.h:62

// Raw bytes (hex): 00 00 00 00 96 30 07 77 2c 61 0e ee ba 51 09 99 19 c4 6d 07 8f f4 6a 70 35 a5 63 e9 a3 95 64 9e 32 88 db 0e a4 b8 dc 79 1e e9 d5 e0 88 d9 d2 97 2b 4c b6 09 bd 7c b1 7e 07 2d b8 e7 91 1d bf 90 64 10 b7 1d f2 20 b0 6a 48 71 b9 f3 de 41 be 84 7d d4 da 1a eb e4 dd 6d 51 b5 d4 f4 c7 85 d3 83 56 98 6c 13 c0 a8 6b 64 7a f9 62 fd ec c9 65 8a 4f 5c 01 14 d9 6c 06 63 63 3d 0f fa f5 0d 08 8d c8 20 6e 3b 5e 10 69 4c e4 41 60 d5 72 71 67 a2 d1 e4 03 3c 47 d4 04 4b fd 85 0d d2 6b b5 0a a5 fa a8 b5 35 6c 98 b2 42 d6 c9 bb db 40 f9 bc ac e3 6c d8 32 75 5c df 45 cf 0d d6 dc 59 3d d1 ab ac 30 d9 26 3a 00 de 51 80 51 d7 c8 16 61 d0 bf b5 f4 b4 21 23 c4 b3 56 99 95 ba cf 0f a5 bd b8 9e b8 02 28 08 88 05 5f b2 d9 0c c6 24 e9 0b b1 87 7c 6f 2f 11 4c 68 58 ab 1d 61 c1 3d 2d 66 b6 ...

uint32[256] keyTable = 0x0000000096300777;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f980` | — | — | DATA | No |
| `0x5d722c` | CKeyGen::GetKey | CKeyGen | DATA | No |
| `0x5d7264` | CKeyGen::GetKey | CKeyGen | DATA | No |
| `0x5d7300` | CKeyGen::AppendStringToKey | CKeyGen | DATA | No |
| `0x5d72b8` | CKeyGen::GetUppercaseKey | CKeyGen | DATA | No |
