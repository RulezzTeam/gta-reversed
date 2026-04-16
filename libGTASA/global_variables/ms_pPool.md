# Global `ms_pPool`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be3a8` |
| **Type** | `CPool<IplDef,_IplDef> *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** IplStore.h:100

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_pPool
// Address:  0x9be3a8
// Type:     CPool<IplDef,_IplDef> *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  IplStore.h:100


CPool<IplDef,_IplDef> * ms_pPool;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 48 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c1a8` | — | — | DATA | No |
| `0x43bb6c` | CIplStore::LoadIplBoundingBox | CIplStore | READ | No |
| `0x43bd00` | CIplStore::LoadIplBoundingBox | CIplStore | READ | No |
| `0x43bee4` | CIplStore::LoadIplBoundingBox | CIplStore | READ | No |
| `0x43b200` | CIplStore::RemoveAllIpls | CIplStore | READ | No |
| `0x43b260` | CIplStore::RemoveIplSlot | CIplStore | READ | No |
| `0x43b27c` | CIplStore::RemoveIplSlot | CIplStore | READ | No |
| `0x43b2b0` | CIplStore::RemoveIplSlot | CIplStore | READ | No |
| `0x63b3b4` | CDummyObject::UpdateFromObject | CDummyObject | READ | No |
| `0x43b34c` | CIplStore::RemoveIpl | CIplStore | READ | No |
| `0x43b550` | CIplStore::SetIsInterior | CIplStore | READ | No |
| `0x43b588` | CIplStore::FindIplSlot | CIplStore | READ | No |
| `0x43b510` | CIplStore::GetIplName | CIplStore | READ | No |
| `0x43b63c` | CIplStore::LoadIpl | CIplStore | READ | No |
| `0x43b874` | CIplStore::LoadIpl | CIplStore | READ | No |
| `0x43ba20` | CIplStore::LoadIpl | CIplStore | READ | No |
| `0x43adec` | CIplStore::Initialise | CIplStore | READ | No |
| `0x43ae84` | CIplStore::Initialise | CIplStore | WRITE | No |
| `0x43aef4` | CIplStore::AddIplSlot | CIplStore | READ | No |
| `0x43afa0` | CIplStore::AddIplSlot | CIplStore | READ | No |
| `0x43b000` | CIplStore::Shutdown | CIplStore | READ | No |
| `0x43b038` | CIplStore::Shutdown | CIplStore | READ | No |
| `0x43b080` | CIplStore::Shutdown | CIplStore | READ | No |
| `0x43b0ac` | CIplStore::Shutdown | CIplStore | READ | No |
| `0x43b0fc` | CIplStore::Shutdown | CIplStore | READ | No |
| `0x43b164` | CIplStore::Shutdown | CIplStore | WRITE | No |
| `0x680d30` | CIplStore::Save | CIplStore | READ | No |
| `0x680dec` | CIplStore::Load | CIplStore | READ | No |
| `0x43d120` | CIplStore::LoadAllRemainingIpls | CIplStore | READ | No |
| `0x43d284` | CIplStore::RemoveIplAndIgnore | CIplStore | READ | No |
| `0x43d224` | CIplStore::RequestIplAndIgnore | CIplStore | READ | No |
| `0x43d2d4` | CIplStore::RemoveIplWhenFarAway | CIplStore | READ | No |
| `0x43cc88` | CIplStore::LoadIpls | CIplStore | READ | No |
| `0x43cdc4` | CIplStore::EnsureIplsAreInMemory | CIplStore | READ | No |
| `0x43cf00` | CIplStore::RequestIpls | CIplStore | READ | No |
| `0x43cfdc` | CIplStore::HaveIplsLoaded | CIplStore | READ | No |
| `0x43d0b4` | CIplStore::HaveIplsLoaded | CIplStore | READ | No |
| `0x43c040` | CIplStore::IncludeEntity | CIplStore | READ | No |
| `0x43c188` | CIplStore::EnableDynamicStreaming | CIplStore | READ | No |
| `0x43c118` | CIplStore::GetBoundingBox | CIplStore | READ | No |
| `0x43c264` | CIplStore::FindRelatedIplSlot | CIplStore | READ | No |
| `0x43c530` | CIplStore::SetupRelatedIpls | CIplStore | READ | No |
| `0x43c5d4` | CIplStore::SetupRelatedIpls | CIplStore | READ | No |
| `0x43c640` | CIplStore::SetupRelatedIpls | CIplStore | READ | No |
| `0x43c660` | CIplStore::SetupRelatedIpls | CIplStore | READ | No |
| `0x43c720` | CIplStore::RemoveRelatedIpls | CIplStore | READ | No |
| `0x43c76c` | CIplStore::RemoveRelatedIpls | CIplStore | READ | No |
