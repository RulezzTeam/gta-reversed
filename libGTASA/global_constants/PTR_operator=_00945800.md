# Global `PTR_operator=_00945800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945800` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 f8 6b 00 00 00 00 00`

**Decoded Value:** `006bf870`

### C-like Declaration

```c
// Global Variable: PTR_operator=_00945800
// Address:  0x945800
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 f8 6b 00 00 00 00 00
// Decoded value:   006bf870

pointer PTR_operator=_00945800 = 006bf870;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328ea4` | CDecision::operator= | CDecision | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6bf870` | CDecision::operator= | — | — | DATA | No |
