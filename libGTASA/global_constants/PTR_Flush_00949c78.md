# Global `PTR_Flush_00949c78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949c78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 78 36 00 00 00 00 00`

**Decoded Value:** `00367878`

### C-like Declaration

```c
// Global Variable: PTR_Flush_00949c78
// Address:  0x949c78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 78 36 00 00 00 00 00
// Decoded value:   00367878

pointer PTR_Flush_00949c78 = 00367878;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331794` | RenderQueue::Flush | RenderQueue | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x367878` | RenderQueue::Flush | — | — | DATA | No |
