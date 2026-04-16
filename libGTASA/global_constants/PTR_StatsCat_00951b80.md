# Global `PTR_StatsCat_00951b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951b80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 4c 46 00 00 00 00 00`

**Decoded Value:** `00464cb4`

### C-like Declaration

```c
// Global Variable: PTR_StatsCat_00951b80
// Address:  0x951b80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 4c 46 00 00 00 00 00
// Decoded value:   00464cb4

pointer PTR_StatsCat_00951b80 = 00464cb4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x464b30` | StatsScreen::StatsScreen | StatsScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x464cb4` | StatsScreen::StatsCat | — | — | DATA | No |
