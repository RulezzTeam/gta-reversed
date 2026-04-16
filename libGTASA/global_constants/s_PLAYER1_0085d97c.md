# Global `s_PLAYER1_0085d97c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x85d97c` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 4c 41 59 45 52 31 00`

**Decoded Value:** `PLAYER1`

### C-like Declaration

```c
// Global Variable: s_PLAYER1_0085d97c
// Address:  0x85d97c
// Type:     string
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 4c 41 59 45 52 31 00
// Decoded value:   PLAYER1

const char* s_PLAYER1_0085d97c = "PLAYER1";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x98c2b8` | — | — | DATA | No |
| `0x6c03c0` | CPedType::LoadPedData | CPedType | PARAM | No |
| `0x6c06dc` | CPedType::LoadPedData | CPedType | PARAM | No |
| `0x6c0618` | CPedType::LoadPedData | CPedType | PARAM | No |
| `0x6c0554` | CPedType::LoadPedData | CPedType | PARAM | No |
| `0x6c0490` | CPedType::LoadPedData | CPedType | PARAM | No |
| `0x6c07b0` | CPedType::FindPedType | CPedType | PARAM | No |
