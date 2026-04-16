# Global `m_Message`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1fa60` |
| **Type** | `GxtChar[400]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 800 bytes |

## Comments

**EOL Comment:** hud.h:151

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_Message
// Address:  0xd1fa60
// Type:     GxtChar[400]
// Size:     800 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:151


GxtChar[400] m_Message;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 17 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a810` | — | — | DATA | No |
| `0x61bfe8` | CHud::ReInitialise | CHud | PARAM | No |
| `0x61e23c` | CHud::DrawSubtitles | CHud | READ | No |
| `0x61e41c` | CHud::DrawSubtitles | CHud | PARAM | No |
| `0x61e458` | CHud::DrawSubtitles | CHud | PARAM | No |
| `0x61e554` | CHud::DrawSubtitles | CHud | PARAM | No |
| `0x61e698` | CHud::DrawSubtitles | CHud | PARAM | No |
| `0x61e478` | CHud::DrawSubtitles | CHud | WRITE | No |
| `0x61e50c` | CHud::DrawSubtitles | CHud | PARAM | No |
| `0x61e654` | CHud::DrawSubtitles | CHud | PARAM | No |
| `0x61de0c` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61d8b0` | CHud::DrawAreaName | CHud | READ | No |
| `0x61c210` | CHud::GetRidOfAllHudMessages | CHud | PARAM | No |
| `0x61c550` | CHud::SetMessage | CHud | WRITE | No |
| `0x61c56c` | CHud::SetMessage | CHud | DATA | No |
| `0x61c55c` | CHud::SetMessage | CHud | WRITE | No |
