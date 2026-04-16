# Global `PTR_ms_user3dMarkers_0094bd10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bd10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 e4 df 00 00 00 00 00`

**Decoded Value:** `00dfe428`

### C-like Declaration

```c
// Global Variable: PTR_ms_user3dMarkers_0094bd10
// Address:  0x94bd10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 e4 df 00 00 00 00 00
// Decoded value:   00dfe428

pointer PTR_ms_user3dMarkers_0094bd10 = 00dfe428;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e3878` | C3dMarkers::User3dMarkerDelete | C3dMarkers | READ | No |
| `0x7e38f0` | C3dMarkers::User3dMarkersDraw | C3dMarkers | READ | No |
| `0x7e3890` | C3dMarkers::User3dMarkerDeleteAll | C3dMarkers | READ | No |
| `0x7e3f80` | CSpecialFX::Init | CSpecialFX | READ | No |
| `0x7e3790` | C3dMarkers::User3dMarkerSet | C3dMarkers | READ | No |
| `0x7e3720` | C3dMarkers::User3dMarkerFindFirstFreeSlot | C3dMarkers | READ | No |
| `0x682288` | C3dMarkers::SaveUser3dMarkers | C3dMarkers | READ | No |
| `0x682220` | C3dMarkers::LoadUser3dMarkers | C3dMarkers | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfe428` | — | — | — | DATA | No |
