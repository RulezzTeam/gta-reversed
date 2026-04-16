# Global `PTR_AttachPedToEntity_00947ce8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947ce8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 e6 69 00 00 00 00 00`

**Decoded Value:** `0069e630`

### C-like Declaration

```c
// Global Variable: PTR_AttachPedToEntity_00947ce8
// Address:  0x947ce8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 e6 69 00 00 00 00 00
// Decoded value:   0069e630

pointer PTR_AttachPedToEntity_00947ce8 = 0069e630;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d874` | CPed::AttachPedToEntity | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x69e630` | CPed::AttachPedToEntity | — | — | DATA | No |
