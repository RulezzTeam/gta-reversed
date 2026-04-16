# Global `ms_user3dMarkers`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdfe428` |
| **Type** | `user3dMarkers[5]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 140 bytes |

## Comments

**EOL Comment:** specialfx.h:275

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_user3dMarkers
// Address:  0xdfe428
// Type:     user3dMarkers[5]
// Size:     140 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  specialfx.h:275


user3dMarkers[5] ms_user3dMarkers;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bd10` | — | — | DATA | No |
| `0x7e3884` | C3dMarkers::User3dMarkerDelete | C3dMarkers | DATA | No |
| `0x7e391c` | C3dMarkers::User3dMarkersDraw | C3dMarkers | READ | No |
| `0x7e3894` | C3dMarkers::User3dMarkerDeleteAll | C3dMarkers | WRITE | No |
| `0x7e3fe4` | CSpecialFX::Init | CSpecialFX | WRITE | No |
| `0x7e3798` | C3dMarkers::User3dMarkerSet | C3dMarkers | READ | No |
| `0x7e3724` | C3dMarkers::User3dMarkerFindFirstFreeSlot | C3dMarkers | READ | No |
| `0x682298` | C3dMarkers::SaveUser3dMarkers | C3dMarkers | READ | No |
| `0x682228` | C3dMarkers::LoadUser3dMarkers | C3dMarkers | PARAM | No |
