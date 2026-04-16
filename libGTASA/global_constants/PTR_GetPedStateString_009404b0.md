# Global `PTR_GetPedStateString_009404b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9404b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 f6 69 00 00 00 00 00`

**Decoded Value:** `0069f690`

### C-like Declaration

```c
// Global Variable: PTR_GetPedStateString_009404b0
// Address:  0x9404b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 f6 69 00 00 00 00 00
// Decoded value:   0069f690

pointer PTR_GetPedStateString_009404b0 = 0069f690;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e804` | CPed::GetPedStateString | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69f690` | CPed::GetPedStateString | — | — | DATA | No |
