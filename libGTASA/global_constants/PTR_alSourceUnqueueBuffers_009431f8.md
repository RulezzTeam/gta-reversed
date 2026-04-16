# Global `PTR_alSourceUnqueueBuffers_009431f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9431f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `84 ff 40 00 00 00 00 00`

**Decoded Value:** `0040ff84`

### C-like Declaration

```c
// Global Variable: PTR_alSourceUnqueueBuffers_009431f8
// Address:  0x9431f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 84 ff 40 00 00 00 00 00
// Decoded value:   0040ff84

pointer PTR_alSourceUnqueueBuffers_009431f8 = 0040ff84;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324294` | alSourceUnqueueBuffers | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x40ff84` | alSourceUnqueueBuffers | — | — | DATA | No |
