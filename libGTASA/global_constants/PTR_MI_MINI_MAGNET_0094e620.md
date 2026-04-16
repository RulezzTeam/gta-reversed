# Global `PTR_MI_MINI_MAGNET_0094e620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e620` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 62 98 00 00 00 00 00`

**Decoded Value:** `009862f8`

### C-like Declaration

```c
// Global Variable: PTR_MI_MINI_MAGNET_0094e620
// Address:  0x94e620
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 62 98 00 00 00 00 00
// Decoded value:   009862f8

pointer PTR_MI_MINI_MAGNET_0094e620 = 009862f8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5cc838` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca9b4` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x653550` | MatchAllModelStrings | — | READ | No |
| `0x63c844` | CObject::ProcessControl | CObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9862f8` | — | — | — | DATA | No |
