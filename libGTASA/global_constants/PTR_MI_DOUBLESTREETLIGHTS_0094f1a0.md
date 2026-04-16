# Global `PTR_MI_DOUBLESTREETLIGHTS_0094f1a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f1a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 61 98 00 00 00 00 00`

**Decoded Value:** `009861d8`

### C-like Declaration

```c
// Global Variable: PTR_MI_DOUBLESTREETLIGHTS_0094f1a0
// Address:  0x94f1a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 61 98 00 00 00 00 00
// Decoded value:   009861d8

pointer PTR_MI_DOUBLESTREETLIGHTS_0094f1a0 = 009861d8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63baa8` | CObject::Init | CObject | READ | No |
| `0x5cc7cc` | CEntity::PreRender | CEntity | READ | No |
| `0x5caaa4` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x652ba8` | MatchAllModelStrings | — | READ | No |
| `0x4c0ea0` | CCarCtrl::WeaveForObject | CCarCtrl | READ | No |
| `0x65e738` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861d8` | — | — | — | DATA | No |
