# Global `PTR_gRadarTextures_0094bce8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94bce8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 10 d2 00 00 00 00 00`

**Decoded Value:** `00d21090`

### C-like Declaration

```c
// Global Variable: PTR_gRadarTextures_0094bce8
// Address:  0x94bce8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 10 d2 00 00 00 00 00
// Decoded value:   00d21090

pointer PTR_gRadarTextures_0094bce8 = 00d21090;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x62326c` | CRadar::Shutdown | CRadar | READ | No |
| `0x623384` | CRadar::RemoveRadarSections | CRadar | READ | No |
| `0x628aa8` | CRadar::DrawRadarSection | CRadar | READ | No |
| `0x628de8` | CRadar::DrawRadarSectionMap | CRadar | READ | No |
| `0x628274` | CRadar::RequestMapSection | CRadar | READ | No |
| `0x628314` | CRadar::RemoveMapSection | CRadar | READ | No |
| `0x628368` | CRadar::StreamRadarSections | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd21090` | — | — | — | DATA | No |
