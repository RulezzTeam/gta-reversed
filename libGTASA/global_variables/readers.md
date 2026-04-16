# Global `readers`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95d778` |
| **Type** | `reader[5]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 480 bytes |

## Comments

**EOL Comment:** readers.c:807

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `a4 a4 3e 00 00 00 00 00 a4 a7 3e 00 00 00 00 00 6c a8 3e 00 00 00 00 00 14 a9 3e 00 00 00 00 00 88 a9 3e 00 00 00 00 00 e4 a9 3e 00 00 00 00 00 50 ab 3e 00 00 00 00 00 8c ab 3e 00 00 00 00 00 e8 ab 3e 00 00 00 00 00 c8 ad 3e 00 00 00 00 00 08 ae 3e 00 00 00 00 00 00 00 00 00 00 00 00 00 a4 a4 3e 00 00 00 00 00 a4 a7 3e 00 00 00 00 00 dc ae 3e 00 00 00 00 00 14 a9 3e 00 00 00 00 00 88 a9 3e 00 00 00 00 00 e4 a9 3e 00 00 00 00 00 50 ab 3e 00 00 00 00 00 8c ab 3e 00 00 00 00 00 e8 ab 3e 00 00 00 00 00 c8 ad 3e 00 00 00 00 00 08 ae 3e 00 00 00 00 00 00 00 00 00 00 00 00 00 98 b2 3e 00 00 00 00 00 a4 a7 3e 00 00 00 00 00 d0 b2 3e 00 00 00 00 00 14 a9 3e 00 00 00 00 00 88 a9 3e 00 00 00 00 00 18 b4 3e 00 00 00 00 00 50 ab 3e 00 00 00 00 00 80 b4 3e 00 00 00 00 00 ...`

### C-like Declaration

```c
// Global Variable: readers
// Address:  0x95d778
// Type:     reader[5]
// Size:     480 bytes
// Section:  .data
// Initialized: Yes
// Comment:  readers.c:807

// Raw bytes (hex): a4 a4 3e 00 00 00 00 00 a4 a7 3e 00 00 00 00 00 6c a8 3e 00 00 00 00 00 14 a9 3e 00 00 00 00 00 88 a9 3e 00 00 00 00 00 e4 a9 3e 00 00 00 00 00 50 ab 3e 00 00 00 00 00 8c ab 3e 00 00 00 00 00 e8 ab 3e 00 00 00 00 00 c8 ad 3e 00 00 00 00 00 08 ae 3e 00 00 00 00 00 00 00 00 00 00 00 00 00 a4 a4 3e 00 00 00 00 00 a4 a7 3e 00 00 00 00 00 dc ae 3e 00 00 00 00 00 14 a9 3e 00 00 00 00 00 88 a9 3e 00 00 00 00 00 e4 a9 3e 00 00 00 00 00 50 ab 3e 00 00 00 00 00 8c ab 3e 00 00 00 00 00 e8 ab 3e 00 00 00 00 00 c8 ad 3e 00 00 00 00 00 08 ae 3e 00 00 00 00 00 00 00 00 00 00 00 00 00 98 b2 3e 00 00 00 00 00 a4 a7 3e 00 00 00 00 00 d0 b2 3e 00 00 00 00 00 14 a9 3e 00 00 00 00 00 88 a9 3e 00 00 00 00 00 18 b4 3e 00 00 00 00 00 50 ab 3e 00 00 00 00 00 80 b4 3e 00 00 00 00 00 ...

reader[5] readers = 0xa4a43e0000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3dc358` | INT123_open_stream | — | DATA | No |
| `0x3dc35c` | INT123_open_stream | — | READ | No |
| `0x3dc53c` | mpg123_open_fd | — | DATA | No |
| `0x3dc540` | mpg123_open_fd | — | READ | No |
| `0x3dc6ec` | mpg123_open_handle | — | DATA | No |
| `0x3dc6f0` | mpg123_open_handle | — | READ | No |
| `0x3dc7b0` | INT123_open_stream_handle | — | DATA | No |
| `0x3dc7b4` | INT123_open_stream_handle | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3ea4a4` | default_init | — | — | DATA | No |
