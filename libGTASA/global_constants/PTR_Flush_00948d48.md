# Global `PTR_Flush_00948d48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948d48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 29 5f 00 00 00 00 00`

**Decoded Value:** `005f2978`

### C-like Declaration

```c
// Global Variable: PTR_Flush_00948d48
// Address:  0x948d48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 29 5f 00 00 00 00 00
// Decoded value:   005f2978

pointer PTR_Flush_00948d48 = 005f2978;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f934` | CPtrListSingleLink::Flush | CPtrListSingleLink | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f2978` | CPtrListSingleLink::Flush | — | — | DATA | No |
