# Global `PTR_Save_0093e100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e100` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 09 68 00 00 00 00 00`

**Decoded Value:** `006809e0`

### C-like Declaration

```c
// Global Variable: PTR_Save_0093e100
// Address:  0x93e100
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 09 68 00 00 00 00 00
// Decoded value:   006809e0

pointer PTR_Save_0093e100 = 006809e0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a0a4` | CPedType::Save | CPedType | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6809e0` | CPedType::Save | — | — | DATA | No |
