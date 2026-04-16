# Global `PTR_Load_00941d58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941d58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 52 6f 00 00 00 00 00`

**Decoded Value:** `006f5268`

### C-like Declaration

```c
// Global Variable: PTR_Load_00941d58
// Address:  0x941d58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 52 6f 00 00 00 00 00
// Decoded value:   006f5268

pointer PTR_Load_00941d58 = 006f5268;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321954` | CTaskSequences::Load | CTaskSequences | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6f5268` | CTaskSequences::Load | — | — | DATA | No |
