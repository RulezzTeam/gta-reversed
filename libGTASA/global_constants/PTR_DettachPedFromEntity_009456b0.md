# Global `PTR_DettachPedFromEntity_009456b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9456b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 eb 69 00 00 00 00 00`

**Decoded Value:** `0069eb30`

### C-like Declaration

```c
// Global Variable: PTR_DettachPedFromEntity_009456b0
// Address:  0x9456b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 eb 69 00 00 00 00 00
// Decoded value:   0069eb30

pointer PTR_DettachPedFromEntity_009456b0 = 0069eb30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328c04` | CPed::DettachPedFromEntity | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69eb30` | CPed::DettachPedFromEntity | — | — | DATA | No |
