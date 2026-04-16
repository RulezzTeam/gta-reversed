# Global `PTR_BlendOut_0093e8e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e8e0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 6f 6f 00 00 00 00 00`

**Decoded Value:** `006f6fa0`

### C-like Declaration

```c
// Global Variable: PTR_BlendOut_0093e8e0
// Address:  0x93e8e0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 6f 6f 00 00 00 00 00
// Decoded value:   006f6fa0

pointer PTR_BlendOut_0093e8e0 = 006f6fa0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b064` | CTaskSimpleIKChain::BlendOut | CTaskSimpleIKChain | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f6fa0` | CTaskSimpleIKChain::BlendOut | — | — | DATA | No |
