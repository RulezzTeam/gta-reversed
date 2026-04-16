# Global `PTR_Reset_009446d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9446d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 4e 60 00 00 00 00 00`

**Decoded Value:** `00604e64`

### C-like Declaration

```c
// Global Variable: PTR_Reset_009446d0
// Address:  0x9446d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 4e 60 00 00 00 00 00
// Decoded value:   00604e64

pointer PTR_Reset_009446d0 = 00604e64;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326c44` | CWanted::Reset | CWanted | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x604e64` | CWanted::Reset | — | — | DATA | No |
