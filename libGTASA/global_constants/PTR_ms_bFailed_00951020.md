# Global `PTR_ms_bFailed_00951020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951020` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 ae d9 00 00 00 00 00`

**Decoded Value:** `00d9ae20`

### C-like Declaration

```c
// Global Variable: PTR_ms_bFailed_00951020
// Address:  0x951020
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 ae d9 00 00 00 00 00
// Decoded value:   00d9ae20

pointer PTR_ms_bFailed_00951020 = 00d9ae20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x67a620` | CPools::SaveObjectPool | CPools | READ | No |
| `0x67a90c` | CPools::LoadObjectPool | CPools | READ | No |
| `0x80a738` | SaveGameForPause | — | READ | No |
| `0x5d6284` | CGame::InitialiseWhenRestarting | CGame | READ | No |
| `0x675888` | CGenericGameStorage::CheckDataNotCorrupt | CGenericGameStorage | READ | No |
| `0x6754a8` | CGenericGameStorage::_SaveDataToWorkBuffer | CGenericGameStorage | READ | No |
| `0x6755b4` | CGenericGameStorage::_LoadDataFromWorkBuffer | CGenericGameStorage | READ | No |
| `0x6756ac` | CGenericGameStorage::LoadWorkBuffer | CGenericGameStorage | READ | No |
| `0x6748c0` | CGenericGameStorage::SaveWorkBuffer | CGenericGameStorage | READ | No |
| `0x674a8c` | CGenericGameStorage::GenericLoad | CGenericGameStorage | READ | No |
| `0x6743cc` | CGenericGameStorage::GenericSave | CGenericGameStorage | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd9ae20` | — | — | — | DATA | No |
