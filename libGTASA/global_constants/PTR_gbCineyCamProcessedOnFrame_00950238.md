# Global `PTR_gbCineyCamProcessedOnFrame_00950238`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950238` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 b6 cb 00 00 00 00 00`

**Decoded Value:** `00cbb690`

### C-like Declaration

```c
// Global Variable: PTR_gbCineyCamProcessedOnFrame_00950238
// Address:  0x950238
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 b6 cb 00 00 00 00 00
// Decoded value:   00cbb690

pointer PTR_gbCineyCamProcessedOnFrame_00950238 = 00cbb690;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x61f72c` | CHud::Draw | CHud | READ | No |
| `0x47e4f0` | CWidgetPlayerInfo::PassesDisplayConditions | CWidgetPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcbb690` | — | — | — | DATA | No |
