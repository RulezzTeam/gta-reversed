# Global `PTR_bRenderingReflection_0094a848`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a848` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 e6 df 00 00 00 00 00`

**Decoded Value:** `00dfe678`

### C-like Declaration

```c
// Global Variable: PTR_bRenderingReflection_0094a848
// Address:  0x94a848
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 e6 df 00 00 00 00 00
// Decoded value:   00dfe678

pointer PTR_bRenderingReflection_0094a848 = 00dfe678;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e92e8` | CMirrors::BeforeMainRender | CMirrors | READ | No |
| `0x7e9500` | CMirrors::RenderReflections | CMirrors | READ | No |
| `0x5d84a8` | NewTileRendererCB | — | READ | No |
| `0x5d8780` | RenderScene | — | READ | No |
| `0x69d430` | CPed::Render | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfe678` | — | — | — | DATA | No |
