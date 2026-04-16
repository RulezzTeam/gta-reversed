# Global `PTR_MI_SINGLESTREETLIGHTS1_0094c478`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c478` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d2 61 98 00 00 00 00 00`

**Decoded Value:** `009861d2`

### C-like Declaration

```c
// Global Variable: PTR_MI_SINGLESTREETLIGHTS1_0094c478
// Address:  0x94c478
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d2 61 98 00 00 00 00 00
// Decoded value:   009861d2

pointer PTR_MI_SINGLESTREETLIGHTS1_0094c478 = 009861d2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63ba6c` | CObject::Init | CObject | READ | No |
| `0x5cc19c` | CEntity::PreRender | CEntity | READ | No |
| `0x5caa68` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x652b68` | MatchAllModelStrings | — | READ | No |
| `0x4c0e34` | CCarCtrl::WeaveForObject | CCarCtrl | READ | No |
| `0x610254` | CWorld::RepositionOneObject | CWorld | READ | No |
| `0x5b0360` | bIsLampPost | — | READ | No |
| `0x65e714` | InitModelIndices | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9861d2` | — | — | — | DATA | No |
