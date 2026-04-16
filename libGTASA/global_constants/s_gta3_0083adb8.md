# Global `s_gta3_0083adb8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83adb8` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 5 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `67 74 61 33 00`

**Decoded Value:** `gta3`

### C-like Declaration

```c
// Global Variable: s_gta3_0083adb8
// Address:  0x83adb8
// Type:     TerminatedCString
// Size:     5 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 67 74 61 33 00
// Decoded value:   gta3

const char* s_gta3_0083adb8 = "gta3";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x65b6b0` | CGame::InitialiseRenderWare | CGame | PARAM | No |
| `0x452bb8` | AddAmazonFiles | — | PARAM | No |
| `0x499414` | CStreaming::RequestSpecialModel | CStreaming | PARAM | No |
| `0x7f8b80` | CTxdStore::TxdStoreFindCB | CTxdStore | PARAM | No |
| `0x62828c` | CRadar::RequestMapSection | CRadar | PARAM | No |
| `0x6283f0` | CRadar::StreamRadarSections | CRadar | PARAM | No |
| `0x6562f0` | CFileLoader::LoadTXDParent | CFileLoader | PARAM | No |
| `0x47dca0` | CWidgetPlayerInfo::DrawWeaponIcon | CWidgetPlayerInfo | PARAM | No |
| `0x61cafc` | CHud::DrawCrossHairs | CHud | PARAM | No |
