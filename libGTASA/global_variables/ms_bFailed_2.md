# Global `ms_bFailed`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9ae20` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** GenericGameStorage.h:243

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bFailed
// Address:  0xd9ae20
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  GenericGameStorage.h:243


bool ms_bFailed;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 45 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951020` | — | — | DATA | No |
| `0x67a62c` | CPools::SaveObjectPool | CPools | WRITE | No |
| `0x67a918` | CPools::LoadObjectPool | CPools | WRITE | No |
| `0x80a73c` | SaveGameForPause | — | READ | No |
| `0x80a744` | SaveGameForPause | — | WRITE | No |
| `0x5d6288` | CGame::InitialiseWhenRestarting | CGame | READ | No |
| `0x5d6290` | CGame::InitialiseWhenRestarting | CGame | WRITE | No |
| `0x675898` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | WRITE | No |
| `0x6754b4` | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | READ | No |
| `0x6755bc` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | READ | No |
| `0x6756b0` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x6757cc` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x6748c4` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674a08` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | WRITE | No |
| `0x674a90` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x674d24` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x674bf0` | CGenericGameStorage::GenericLoad | CGenericGameStorage | WRITE | No |
| `0x6743dc` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
| `0x6746b8` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x6746a8` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674698` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674688` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674678` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674668` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674658` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674648` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674638` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674628` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674618` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674608` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x6745f8` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x6745e8` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x6745b8` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x6745a8` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674598` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674588` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674578` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674568` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674558` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674540` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674530` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674520` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x674510` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |
| `0x6744fc` | CGenericGameStorage::GenericSave | CGenericGameStorage | WRITE | No |
