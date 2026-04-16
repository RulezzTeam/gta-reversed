# Global `PTR_Close_009410e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9410e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 71 7d 00 00 00 00 00`

**Decoded Value:** `007d71a4`

### C-like Declaration

```c
// Global Variable: PTR_Close_009410e0
// Address:  0x9410e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 71 7d 00 00 00 00 00
// Decoded value:   007d71a4

pointer PTR_Close_009410e0 = 007d71a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320064` | CPostEffects::Close | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7d71a4` | CPostEffects::Close | — | — | DATA | No |
