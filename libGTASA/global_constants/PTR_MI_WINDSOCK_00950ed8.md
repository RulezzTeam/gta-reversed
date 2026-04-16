# Global `PTR_MI_WINDSOCK_00950ed8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950ed8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 62 98 00 00 00 00 00`

**Decoded Value:** `009862e4`

### C-like Declaration

```c
// Global Variable: PTR_MI_WINDSOCK_00950ed8
// Address:  0x950ed8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 62 98 00 00 00 00 00
// Decoded value:   009862e4

pointer PTR_MI_WINDSOCK_00950ed8 = 009862e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5cc964` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca9dc` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x653514` | MatchAllModelStrings | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862e4` | — | — | — | DATA | No |
