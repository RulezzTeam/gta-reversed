# Global `PTR_ReverbBoost_0094bc80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bc80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 dc 95 00 00 00 00 00`

**Decoded Value:** `0095dc38`

### C-like Declaration

```c
// Global Variable: PTR_ReverbBoost_0094bc80
// Address:  0x94bc80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 dc 95 00 00 00 00 00
// Decoded value:   0095dc38

pointer PTR_ReverbBoost_0094bc80 = 0095dc38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3fe130` | alc_initconfig | — | READ | No |
| `0x404944` | ReverbUpdate | — | READ | No |
| `0x404a6c` | ReverbUpdate | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95dc38` | — | — | — | DATA | No |
