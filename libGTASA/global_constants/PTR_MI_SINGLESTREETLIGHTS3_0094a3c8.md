# Global `PTR_MI_SINGLESTREETLIGHTS3_0094a3c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a3c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d6 61 98 00 00 00 00 00`

**Decoded Value:** `009861d6`

### C-like Declaration

```c
// Global Variable: PTR_MI_SINGLESTREETLIGHTS3_0094a3c8
// Address:  0x94a3c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d6 61 98 00 00 00 00 00
// Decoded value:   009861d6

pointer PTR_MI_SINGLESTREETLIGHTS3_0094a3c8 = 009861d6;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63ba94` | CObject::Init | CObject | READ | No |
| `0x5cc5dc` | CEntity::PreRender | CEntity | READ | No |
| `0x5caa90` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x652b94` | MatchAllModelStrings | — | READ | No |
| `0x4c0e78` | CCarCtrl::WeaveForObject | CCarCtrl | READ | No |
| `0x61027c` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b0398` | bIsLampPost | — | READ | No |
| `0x65e72c` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861d6` | — | — | — | DATA | No |
