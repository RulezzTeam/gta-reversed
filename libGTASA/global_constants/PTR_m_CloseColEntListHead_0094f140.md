# Global `PTR_m_CloseColEntListHead_0094f140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f140` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 19 9f 00 00 00 00 00`

**Decoded Value:** `009f19c0`

### C-like Declaration

```c
// Global Variable: PTR_m_CloseColEntListHead_0094f140
// Address:  0x94f140
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 19 9f 00 00 00 00 00
// Decoded value:   009f19c0

pointer PTR_m_CloseColEntListHead_0094f140 = 009f19c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x490e88` | CPlantMgr::ReloadConfig | CPlantMgr | READ | No |
| `0x4900b8` | CPlantMgr::_ColEntityCache_Remove | CPlantMgr | READ | No |
| `0x48f9a8` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x48fc14` | CPlantMgr::_ColEntityCache_Update | CPlantMgr | READ | No |
| `0x48fdd8` | CPlantMgr::Update | CPlantMgr | READ | No |
| `0x48fe1c` | CPlantMgr::Update | CPlantMgr | READ | No |
| `0x48fcb4` | CPlantMgr::_UpdateLocTris | CPlantMgr | READ | No |
| `0x48ff84` | CPlantMgr::_ColEntityCache_Add | CPlantMgr | READ | No |
| `0x48ff40` | CPlantMgr::_ColEntityCache_FindInCache | CPlantMgr | READ | No |
| `0x49008c` | CPlantColEntEntry::AddEntry | CPlantColEntEntry | READ | No |
| `0x48f388` | CPlantMgr::Shutdown | CPlantMgr | READ | No |
| `0x48f678` | CPlantColEntEntry::ReleaseEntry | CPlantColEntEntry | READ | No |
| `0x48f784` | CPlantMgr::PreUpdateOnceForNewCameraPos | CPlantMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9f19c0` | — | — | — | DATA | No |
