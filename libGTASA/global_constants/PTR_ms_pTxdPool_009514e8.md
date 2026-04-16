# Global `PTR_ms_pTxdPool_009514e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9514e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 85 e2 00 00 00 00 00`

**Decoded Value:** `00e28568`

### C-like Declaration

```c
// Global Variable: PTR_ms_pTxdPool_009514e8
// Address:  0x9514e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 85 e2 00 00 00 00 00
// Decoded value:   00e28568

pointer PTR_ms_pTxdPool_009514e8 = 00e28568;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 24 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3308` | CTheScripts::Init | CTheScripts | READ | No |
| `0x7f906c` | CTxdStore::AddRef | CTxdStore | READ | No |
| `0x7f90b8` | CTxdStore::Create | CTxdStore | READ | No |
| `0x49938c` | CStreaming::RequestSpecialModel | CStreaming | READ | No |
| `0x7f9140` | CTxdStore::RemoveTxd | CTxdStore | READ | No |
| `0x7f9200` | CTxdStore::SetCurrentTxd | CTxdStore | READ | No |
| `0x7f91c8` | CTxdStore::RemoveRef | CTxdStore | READ | No |
| `0x7f9368` | CTxdStore::RemoveRefWithoutDelete | CTxdStore | READ | No |
| `0x64179c` | CClothes::ConstructPedModel | CClothes | READ | No |
| `0x7f893c` | CTxdStore::Initialise | CTxdStore | READ | No |
| `0x4f09d8` | CTheScripts::RemoveScriptTextureDictionary | CTheScripts | READ | No |
| `0x7f8a7c` | CTxdStore::AddTxdSlot | CTxdStore | READ | No |
| `0x7f8cd4` | CTxdStore::Shutdown | CTxdStore | READ | No |
| `0x7f8d50` | CTxdStore::GameShutdown | CTxdStore | READ | No |
| `0x7f8df8` | CTxdStore::GetNumRefs | CTxdStore | READ | No |
| `0x7f8e24` | CTxdStore::RemoveTxdSlot | CTxdStore | READ | No |
| `0x7f8ebc` | CTxdStore::FindTxdSlot | CTxdStore | READ | No |
| `0x7f8f7c` | CTxdStore::FindTxdSlotFromHashKey | CTxdStore | READ | No |
| `0x7f8fe8` | CTxdStore::SetupTxdParent | CTxdStore | READ | No |
| `0x4f03d4` | FUN_004f0008 | — | READ | No |
| `0x65750c` | CStreaming::Init2 | CStreaming | READ | No |
| `0x656304` | CFileLoader::LoadTXDParent | CFileLoader | READ | No |
| `0x495f08` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x654fb8` | CFileLoader::LoadVehicleObject | CFileLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe28568` | — | — | — | DATA | No |
