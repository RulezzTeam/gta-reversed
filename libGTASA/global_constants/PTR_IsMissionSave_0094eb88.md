# Global `PTR_IsMissionSave_0094eb88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eb88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f5 85 d8 00 00 00 00 00`

**Decoded Value:** `00d885f5`

### C-like Declaration

```c
// Global Variable: PTR_IsMissionSave_0094eb88
// Address:  0x94eb88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f5 85 d8 00 00 00 00 00
// Decoded value:   00d885f5

pointer PTR_IsMissionSave_0094eb88 = 00d885f5;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67bd64` | CPools::Load | CPools | READ | No |
| `0x67aa18` | CPools::Save | CPools | READ | No |
| `0x67acd0` | CPools::SavePedPool | CPools | READ | No |
| `0x67ada0` | CPools::SavePedPool | CPools | READ | No |
| `0x67af18` | CPools::SavePedTasks | CPools | READ | No |
| `0x67b010` | CPools::SavePedTasks | CPools | READ | No |
| `0x679580` | CPools::SaveVehiclePool | CPools | READ | No |
| `0x4ffa40` | CStreamedScripts::StartNewStreamedScript | CStreamedScripts | READ | No |
| `0x67fd68` | CRadar::Save | CRadar | READ | No |
| `0x6769f0` | CPedSaveStructure::Extract | CPedSaveStructure | READ | No |
| `0x67ec30` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67ef14` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67ecd8` | CTheScripts::Load | CTheScripts | READ | No |
| `0x67e0d0` | CTheScripts::Save | CTheScripts | READ | No |
| `0x67e468` | CTheScripts::Save | CTheScripts | READ | No |
| `0x67e150` | CTheScripts::Save | CTheScripts | READ | No |
| `0x6d41d0` | CGenericGameStorage::DoGameSpecificStuffAfterSucessLoad | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd885f5` | — | — | — | DATA | No |
