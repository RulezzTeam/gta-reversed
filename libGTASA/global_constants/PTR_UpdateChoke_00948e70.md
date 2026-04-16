# Global `PTR_UpdateChoke_00948e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948e70` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 24 6e 00 00 00 00 00`

**Decoded Value:** `006e24a8`

### C-like Declaration

```c
// Global Variable: PTR_UpdateChoke_00948e70
// Address:  0x948e70
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 24 6e 00 00 00 00 00
// Decoded value:   006e24a8

pointer PTR_UpdateChoke_00948e70 = 006e24a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32fb84` | CTaskSimpleChoking::UpdateChoke | CTaskSimpleChoking | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6e24a8` | CTaskSimpleChoking::UpdateChoke | — | — | DATA | No |
