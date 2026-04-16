# Global `PTR_m_Wants_To_Draw_Hud_0094c630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c630` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 0d d2 00 00 00 00 00`

**Decoded Value:** `00d20d8c`

### C-like Declaration

```c
// Global Variable: PTR_m_Wants_To_Draw_Hud_0094c630
// Address:  0x94c630
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 0d d2 00 00 00 00 00
// Decoded value:   00d20d8c

pointer PTR_m_Wants_To_Draw_Hud_0094c630 = 00d20d8c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61bf4c` | CHud::ReInitialise | CHud | READ | No |
| `0x4dae40` | COnscreenTimer::ProcessForDisplay | COnscreenTimer | READ | No |
| `0x5aa890` | CCam::Process_Editor | CCam | READ | No |
| `0x4e5b9c` | CPickup::Update | CPickup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd20d8c` | — | — | — | DATA | No |
