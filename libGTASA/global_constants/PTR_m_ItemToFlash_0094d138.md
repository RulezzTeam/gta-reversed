# Global `PTR_m_ItemToFlash_0094d138`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d138` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 fa d1 00 00 00 00 00`

**Decoded Value:** `00d1fa10`

### C-like Declaration

```c
// Global Variable: PTR_m_ItemToFlash_0094d138
// Address:  0x94d138
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 fa d1 00 00 00 00 00
// Decoded value:   00d1fa10

pointer PTR_m_ItemToFlash_0094d138 = 00d1fa10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x515870` | CRunningScript::ProcessCommands900To999 | CRunningScript | READ | No |
| `0x61c018` | CHud::ReInitialise | CHud | READ | No |
| `0x4eff94` | CMissionCleanup::Process | CMissionCleanup | READ | No |
| `0x47d940` | CWidgetPlayerInfo::RenderArmorBar | CWidgetPlayerInfo | READ | No |
| `0x47db00` | CWidgetPlayerInfo::RenderBreathBar | CWidgetPlayerInfo | READ | No |
| `0x47d790` | CWidgetPlayerInfo::RenderHealthBar | CWidgetPlayerInfo | READ | No |
| `0x61d00c` | CHud::DrawRadar | CHud | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd1fa10` | — | — | — | DATA | No |
