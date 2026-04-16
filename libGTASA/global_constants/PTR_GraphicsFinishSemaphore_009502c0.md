# Global `PTR_GraphicsFinishSemaphore_009502c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9502c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 a2 99 00 00 00 00 00`

**Decoded Value:** `0099a228`

### C-like Declaration

```c
// Global Variable: PTR_GraphicsFinishSemaphore_009502c0
// Address:  0x9502c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 a2 99 00 00 00 00 00
// Decoded value:   0099a228

pointer PTR_GraphicsFinishSemaphore_009502c0 = 0099a228;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3679b4` | GraphicsThread | — | READ | No |
| `0x367958` | RenderQueue::Finish | RenderQueue | READ | No |
| `0x367c90` | RenderQueue::Initialize | RenderQueue | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a228` | — | — | — | DATA | No |
