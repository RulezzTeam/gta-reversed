# Global `m_LoadedGangCars`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd91b14` |
| **Type** | `CLoadedCarGroup[11]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 506 bytes |

## Comments

**EOL Comment:** Population.h:144

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_LoadedGangCars
// Address:  0xd91b14
// Type:     CLoadedCarGroup[11]
// Size:     506 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Population.h:144


CLoadedCarGroup[11] m_LoadedGangCars;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951018` | — | — | DATA | No |
| `0x4aabf0` | CCarCtrl::Init | CCarCtrl | PARAM | No |
| `0x4aad24` | CCarCtrl::ReInit | CCarCtrl | PARAM | No |
| `0x49a5cc` | CStreaming::StreamZoneModels_Gangs | CStreaming | PARAM | No |
| `0x49a670` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x494fa4` | CStreaming::RemoveCarModel | CStreaming | PARAM | No |
