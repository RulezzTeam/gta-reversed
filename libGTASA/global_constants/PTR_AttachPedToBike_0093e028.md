# Global `PTR_AttachPedToBike_0093e028`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e028` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec ea 69 00 00 00 00 00`

**Decoded Value:** `0069eaec`

### C-like Declaration

```c
// Global Variable: PTR_AttachPedToBike_0093e028
// Address:  0x93e028
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec ea 69 00 00 00 00 00
// Decoded value:   0069eaec

pointer PTR_AttachPedToBike_0093e028 = 0069eaec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319ef4` | CPed::AttachPedToBike | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69eaec` | CPed::AttachPedToBike | — | — | DATA | No |
