# Global `PTR_RemoveRadarSections_00946510`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946510` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 33 62 00 00 00 00 00`

**Decoded Value:** `00623370`

### C-like Declaration

```c
// Global Variable: PTR_RemoveRadarSections_00946510
// Address:  0x946510
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 33 62 00 00 00 00 00
// Decoded value:   00623370

pointer PTR_RemoveRadarSections_00946510 = 00623370;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a8c4` | CRadar::RemoveRadarSections | CRadar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x623370` | CRadar::RemoveRadarSections | — | — | DATA | No |
