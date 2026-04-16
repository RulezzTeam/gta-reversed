# Global `m_BigMessage`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd1fd80` |
| **Type** | `GxtChar[8][128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2048 bytes |

## Comments

**EOL Comment:** hud.h:152

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: m_BigMessage
// Address:  0xd1fd80
// Type:     GxtChar[8][128]
// Size:     2048 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hud.h:152


GxtChar[8][128] m_BigMessage;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a148` | — | — | DATA | No |
| `0x61c00c` | CHud::ReInitialise | CHud | PARAM | No |
| `0x61faec` | CHud::DrawAfterFade | CHud | READ | No |
| `0x61f954` | CHud::Draw | CHud | READ | No |
| `0x61e744` | CHud::DrawSuccessFailedMessage | CHud | READ | No |
| `0x61e9d4` | CHud::DrawSuccessFailedMessage | CHud | PARAM | No |
| `0x61e9c0` | CHud::DrawSuccessFailedMessage | CHud | WRITE | No |
| `0x61ea0c` | CHud::DrawSuccessFailedMessage | CHud | PARAM | No |
| `0x76cf40` | CMessages::ClearThisBigPrintNow | CMessages | DATA | No |
| `0x61c230` | CHud::GetRidOfAllHudMessages | CHud | PARAM | No |
| `0x61c5ec` | CHud::SetBigMessage | CHud | DATA | No |
| `0x61c634` | CHud::SetBigMessage | CHud | DATA | No |
| `0x61c68c` | CHud::ResetWastedText | CHud | WRITE | No |
