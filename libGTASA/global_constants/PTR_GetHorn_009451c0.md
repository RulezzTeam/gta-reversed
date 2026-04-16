# Global `PTR_GetHorn_009451c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9451c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c d2 5d 00 00 00 00 00`

**Decoded Value:** `005dd29c`

### C-like Declaration

```c
// Global Variable: PTR_GetHorn_009451c0
// Address:  0x9451c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c d2 5d 00 00 00 00 00
// Decoded value:   005dd29c

pointer PTR_GetHorn_009451c0 = 005dd29c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328224` | CPad::GetHorn | CPad | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5dd29c` | CPad::GetHorn | — | — | DATA | No |
