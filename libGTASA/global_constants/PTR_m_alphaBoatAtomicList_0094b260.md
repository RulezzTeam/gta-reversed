# Global `PTR_m_alphaBoatAtomicList_0094b260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b260` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 86 e2 00 00 00 00 00`

**Decoded Value:** `00e286d0`

### C-like Declaration

```c
// Global Variable: PTR_m_alphaBoatAtomicList_0094b260
// Address:  0x94b260
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 86 e2 00 00 00 00 00
// Decoded value:   00e286d0

pointer PTR_m_alphaBoatAtomicList_0094b260 = 00e286d0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fba70` | CVisibilityPlugins::InitAlphaEntityList | CVisibilityPlugins | READ | No |
| `0x7fb220` | CVisibilityPlugins::RenderVehicleHiDetailAlphaCB_Boat | CVisibilityPlugins | READ | No |
| `0x7fb2c8` | CVisibilityPlugins::InsertAtomicIntoBoatSortedList | CVisibilityPlugins | READ | No |
| `0x7f9970` | CVisibilityPlugins::Shutdown | CVisibilityPlugins | READ | No |
| `0x7f9608` | CVisibilityPlugins::Initialise | CVisibilityPlugins | READ | No |
| `0x7fc248` | CVisibilityPlugins::RenderBoatAlphaAtomics | CVisibilityPlugins | READ | No |
| `0x7fc35c` | CVisibilityPlugins::RenderFadingEntities | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe286d0` | — | — | — | DATA | No |
