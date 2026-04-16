# Global `PTR_GraphicsThreadHandle_0094a3d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a3d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 a2 99 00 00 00 00 00`

**Decoded Value:** `0099a218`

### C-like Declaration

```c
// Global Variable: PTR_GraphicsThreadHandle_0094a3d8
// Address:  0x94a3d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 a2 99 00 00 00 00 00
// Decoded value:   0099a218

pointer PTR_GraphicsThreadHandle_0094a3d8 = 0099a218;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x367cc0` | RenderQueue::Initialize | RenderQueue | READ | No |
| `0x367cfc` | RenderQueue::Kill | RenderQueue | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x99a218` | — | — | — | DATA | No |
