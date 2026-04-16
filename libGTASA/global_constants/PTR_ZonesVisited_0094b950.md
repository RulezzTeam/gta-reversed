# Global `PTR_ZonesVisited_0094b950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b950` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `92 bf d1 00 00 00 00 00`

**Decoded Value:** `00d1bf92`

### C-like Declaration

```c
// Global Variable: PTR_ZonesVisited_0094b950
// Address:  0x94b950
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 92 bf d1 00 00 00 00 00
// Decoded value:   00d1bf92

pointer PTR_ZonesVisited_0094b950 = 00d1bf92;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6120fc` | CTheZones::Init | CTheZones | READ | No |
| `0x6123ec` | CTheZones::SetCurrentZoneAsUnlocked | CTheZones | READ | No |
| `0x612488` | CTheZones::ResetZonesRevealed | CTheZones | READ | No |
| `0x612598` | CTheZones::GetCurrentZoneLockedOrUnlocked | CTheZones | READ | No |
| `0x469afc` | Menu_MapRender | — | READ | No |
| `0x5d5f24` | CGame::ShutDownForRestart | CGame | READ | No |
| `0x67cb04` | CTheZones::Save | CTheZones | READ | No |
| `0x67cc6c` | CTheZones::Load | CTheZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1bf92` | — | — | — | DATA | No |
