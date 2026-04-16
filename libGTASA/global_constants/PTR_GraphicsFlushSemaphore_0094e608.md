# Global `PTR_GraphicsFlushSemaphore_0094e608`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e608` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 a2 99 00 00 00 00 00`

**Decoded Value:** `0099a220`

### C-like Declaration

```c
// Global Variable: PTR_GraphicsFlushSemaphore_0094e608
// Address:  0x94e608
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 a2 99 00 00 00 00 00
// Decoded value:   0099a220

pointer PTR_GraphicsFlushSemaphore_0094e608 = 0099a220;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x36789c` | RenderQueue::Flush | RenderQueue | READ | No |
| `0x3679b8` | GraphicsThread | — | READ | No |
| `0x367c80` | RenderQueue::Initialize | RenderQueue | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a220` | — | — | — | DATA | No |
