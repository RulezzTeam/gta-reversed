# Global `PTR_cachedDescription_00950178`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950178` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 a2 99 00 00 00 00 00`

**Decoded Value:** `0099a258`

### C-like Declaration

```c
// Global Variable: PTR_cachedDescription_00950178
// Address:  0x950178
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 a2 99 00 00 00 00 00
// Decoded value:   0099a258

pointer PTR_cachedDescription_00950178 = 0099a258;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3323b0` | _GLOBAL__sub_I_RQBuffer.cpp | — | READ | No |
| `0x368b48` | RQSetDescription | — | READ | No |
| `0x368b70` | RQSetDescription | — | READ | No |
| `0x3680c4` | RQVertexState::Apply | RQVertexState | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a258` | — | — | — | DATA | No |
