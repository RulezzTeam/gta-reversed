# Global `PTR_s_PlayMovieInWindow_0094c7c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c7c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 d5 9b 00 00 00 00 00`

**Decoded Value:** `009bd588`

### C-like Declaration

```c
// Global Variable: PTR_s_PlayMovieInWindow_0094c7c8
// Address:  0x94c7c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 d5 9b 00 00 00 00 00
// Decoded value:   009bd588

pointer PTR_s_PlayMovieInWindow_0094c7c8 = 009bd588;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x432754` | AND_MovieInit | — | READ | No |
| `0x4200f8` | AND_PlayMovie | — | READ | No |
| `0x4201d0` | AND_PlayMovie | — | READ | No |
| `0x4202d8` | OS_MoviePlayinWindow | — | READ | No |
| `0x42035c` | OS_MoviePlayinWindow | — | READ | No |
| `0x420470` | AND_MoviePlayInWindow | — | READ | No |
| `0x41fe94` | OS_MoviePlay | — | READ | No |
| `0x41ff24` | OS_MoviePlay | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bd588` | — | — | — | DATA | No |
