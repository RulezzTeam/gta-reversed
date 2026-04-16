# Global `PTR_ApplyRollAndPitch_0093fe98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93fe98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `bc 87 75 00 00 00 00 00`

**Decoded Value:** `007587bc`

### C-like Declaration

```c
// Global Variable: PTR_ApplyRollAndPitch_0093fe98
// Address:  0x93fe98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): bc 87 75 00 00 00 00 00
// Decoded value:   007587bc

pointer PTR_ApplyRollAndPitch_0093fe98 = 007587bc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31dbd4` | CTaskSimpleSwim::ApplyRollAndPitch | CTaskSimpleSwim | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7587bc` | CTaskSimpleSwim::ApplyRollAndPitch | — | — | DATA | No |
