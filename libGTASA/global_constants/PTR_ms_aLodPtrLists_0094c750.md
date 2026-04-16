# Global `PTR_ms_aLodPtrLists_0094c750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c750` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 67 d1 00 00 00 00 00`

**Decoded Value:** `00d16720`

### C-like Declaration

```c
// Global Variable: PTR_ms_aLodPtrLists_0094c750
// Address:  0x94c750
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 67 d1 00 00 00 00 00
// Decoded value:   00d16720

pointer PTR_ms_aLodPtrLists_0094c750 = 00d16720;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x492c68` | CStreaming::AddLodsToRequestList | CStreaming | READ | No |
| `0x606f08` | CWorld::ShutDown | CWorld | READ | No |
| `0x5f628c` | CRenderer::ScanBigBuildingList | CRenderer | READ | No |
| `0x5cdb4c` | CEntity::Remove | CEntity | READ | No |
| `0x60dc18` | CWorld::FindLodOfTypeInRange | CWorld | READ | No |
| `0x335b84` | __cxx_global_array_dtor.8 | — | READ | No |
| `0x335c9c` | _GLOBAL__sub_I_World.cpp | — | READ | No |
| `0x5cd808` | CEntity::Add | CEntity | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd16720` | — | — | — | DATA | No |
