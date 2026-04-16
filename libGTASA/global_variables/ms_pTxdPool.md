# Global `ms_pTxdPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28568` |
| **Type** | `CPool<TxdDef,_TxdDef> *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** TxdStore.h:84

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pTxdPool
// Address:  0xe28568
// Type:     CPool<TxdDef,_TxdDef> *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  TxdStore.h:84


CPool<TxdDef,_TxdDef> * ms_pTxdPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 33 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9514e8` | — | — | DATA | No |
| `0x4f3310` | CTheScripts::Init | CTheScripts | READ | No |
| `0x7f9074` | CTxdStore::AddRef | CTxdStore | READ | No |
| `0x7f90c0` | CTxdStore::Create | CTxdStore | READ | No |
| `0x499394` | CStreaming::RequestSpecialModel | CStreaming | READ | No |
| `0x7f9148` | CTxdStore::RemoveTxd | CTxdStore | READ | No |
| `0x7f918c` | CTxdStore::RemoveTxd | CTxdStore | READ | No |
| `0x7f9208` | CTxdStore::SetCurrentTxd | CTxdStore | READ | No |
| `0x7f91d0` | CTxdStore::RemoveRef | CTxdStore | READ | No |
| `0x7f9370` | CTxdStore::RemoveRefWithoutDelete | CTxdStore | READ | No |
| `0x6417a4` | CClothes::ConstructPedModel | CClothes | READ | No |
| `0x6417c0` | CClothes::ConstructPedModel | CClothes | READ | No |
| `0x7f8940` | CTxdStore::Initialise | CTxdStore | READ | No |
| `0x7f89d8` | CTxdStore::Initialise | CTxdStore | WRITE | No |
| `0x4f09e0` | CTheScripts::RemoveScriptTextureDictionary | CTheScripts | READ | No |
| `0x7f8a8c` | CTxdStore::AddTxdSlot | CTxdStore | READ | No |
| `0x7f8b34` | CTxdStore::AddTxdSlot | CTxdStore | READ | No |
| `0x7f8cd8` | CTxdStore::Shutdown | CTxdStore | READ | No |
| `0x7f8d5c` | CTxdStore::GameShutdown | CTxdStore | READ | No |
| `0x7f8d8c` | CTxdStore::GameShutdown | CTxdStore | READ | No |
| `0x7f8e00` | CTxdStore::GetNumRefs | CTxdStore | READ | No |
| `0x7f8e34` | CTxdStore::RemoveTxdSlot | CTxdStore | READ | No |
| `0x7f8e48` | CTxdStore::RemoveTxdSlot | CTxdStore | READ | No |
| `0x7f8ec0` | CTxdStore::FindTxdSlot | CTxdStore | READ | No |
| `0x7f8f80` | CTxdStore::FindTxdSlotFromHashKey | CTxdStore | READ | No |
| `0x7f8ff0` | CTxdStore::SetupTxdParent | CTxdStore | READ | No |
| `0x7f9038` | CTxdStore::SetupTxdParent | CTxdStore | READ | No |
| `0x4f05e0` | FUN_004f0008 | — | READ | No |
| `0x65751c` | CStreaming::Init2 | CStreaming | READ | No |
| `0x65630c` | CFileLoader::LoadTXDParent | CFileLoader | READ | No |
| `0x495f18` | CStreaming::GetNextFileOnCd | CStreaming | READ | No |
| `0x654fc8` | CFileLoader::LoadVehicleObject | CFileLoader | READ | No |
