# Global `PTR_MI_SINGLESTREETLIGHTS2_0094b388`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b388` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 61 98 00 00 00 00 00`

**Decoded Value:** `009861d4`

### C-like Declaration

```c
// Global Variable: PTR_MI_SINGLESTREETLIGHTS2_0094b388
// Address:  0x94b388
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 61 98 00 00 00 00 00
// Decoded value:   009861d4

pointer PTR_MI_SINGLESTREETLIGHTS2_0094b388 = 009861d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63ba80` | CObject::Init | CObject | READ | No |
| `0x5cc5a8` | CEntity::PreRender | CEntity | READ | No |
| `0x5caa7c` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x652b80` | MatchAllModelStrings | — | READ | No |
| `0x4c0e58` | CCarCtrl::WeaveForObject | CCarCtrl | READ | No |
| `0x610268` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b037c` | bIsLampPost | — | READ | No |
| `0x65e720` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861d4` | — | — | — | DATA | No |
