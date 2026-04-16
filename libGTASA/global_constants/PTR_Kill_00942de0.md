# Global `PTR_Kill_00942de0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942de0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 7c 36 00 00 00 00 00`

**Decoded Value:** `00367cd4`

### C-like Declaration

```c
// Global Variable: PTR_Kill_00942de0
// Address:  0x942de0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 7c 36 00 00 00 00 00
// Decoded value:   00367cd4

pointer PTR_Kill_00942de0 = 00367cd4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323a64` | RenderQueue::Kill | RenderQueue | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x367cd4` | RenderQueue::Kill | — | — | DATA | No |
