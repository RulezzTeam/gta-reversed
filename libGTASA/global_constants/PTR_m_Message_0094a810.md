# Global `PTR_m_Message_0094a810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a810` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 fa d1 00 00 00 00 00`

**Decoded Value:** `00d1fa60`

### C-like Declaration

```c
// Global Variable: PTR_m_Message_0094a810
// Address:  0x94a810
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 fa d1 00 00 00 00 00
// Decoded value:   00d1fa60

pointer PTR_m_Message_0094a810 = 00d1fa60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bfe8` | CHud::ReInitialise | CHud | READ | No |
| `0x61e238` | CHud::DrawSubtitles | CHud | READ | No |
| `0x61e41c` | CHud::DrawSubtitles | CHud | READ | No |
| `0x61e458` | CHud::DrawSubtitles | CHud | READ | No |
| `0x61e544` | CHud::DrawSubtitles | CHud | READ | No |
| `0x61e50c` | CHud::DrawSubtitles | CHud | READ | No |
| `0x61e638` | CHud::DrawSubtitles | CHud | READ | No |
| `0x61de08` | CHud::DrawVehicleName | CHud | READ | No |
| `0x61d8ac` | CHud::DrawAreaName | CHud | READ | No |
| `0x61c210` | CHud::GetRidOfAllHudMessages | CHud | READ | No |
| `0x61c52c` | CHud::SetMessage | CHud | READ | No |
| `0x61c564` | CHud::SetMessage | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1fa60` | — | — | — | DATA | No |
