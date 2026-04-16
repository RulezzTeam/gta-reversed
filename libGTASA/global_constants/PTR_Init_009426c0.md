# Global `PTR_Init_009426c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9426c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 17 56 00 00 00 00 00`

**Decoded Value:** `0056177c`

### C-like Declaration

```c
// Global Variable: PTR_Init_009426c0
// Address:  0x9426c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 17 56 00 00 00 00 00
// Decoded value:   0056177c

pointer PTR_Init_009426c0 = 0056177c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322c24` | CAnimBlendStaticAssociation::Init | CAnimBlendStaticAssociation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56177c` | CAnimBlendStaticAssociation::Init | — | — | DATA | No |
