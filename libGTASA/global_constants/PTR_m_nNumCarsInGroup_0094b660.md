# Global `PTR_m_nNumCarsInGroup_0094b660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b660` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d0 1a d9 00 00 00 00 00`

**Decoded Value:** `00d91ad0`

### C-like Declaration

```c
// Global Variable: PTR_m_nNumCarsInGroup_0094b660
// Address:  0x94b660
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d0 1a d9 00 00 00 00 00
// Decoded value:   00d91ad0

pointer PTR_m_nNumCarsInGroup_0094b660 = 00d91ad0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x49aac4` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x49ab20` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x49ab88` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x49abec` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x49ac50` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x49acb4` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x49ad5c` | CStreaming::IsCarModelNeededInCurrentZone | CStreaming | READ | No |
| `0x49a618` | CStreaming::StreamZoneModels_Gangs | CStreaming | READ | No |
| `0x661b08` | CPopulation::LoadCarGroups | CPopulation | READ | No |
| `0x4b0268` | CCarCtrl::ChooseCarModelToLoad | CCarCtrl | READ | No |
| `0x4956e8` | CStreaming::AddToLoadedVehiclesList | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd91ad0` | — | — | — | DATA | No |
