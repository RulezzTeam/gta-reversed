# Global `s_STAT00%d_0083ddd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83ddd0` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 9 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 54 41 54 30 30 25 64 00`

**Decoded Value:** `STAT00%d`

### C-like Declaration

```c
// Global Variable: s_STAT00%d_0083ddd0
// Address:  0x83ddd0
// Type:     string
// Size:     9 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 54 41 54 30 30 25 64 00
// Decoded value:   STAT00%d

const char* s_STAT00%d_0083ddd0 = "STAT00%d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fc088` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x4777d8` | CWidgetHelpText::RenderStat | CWidgetHelpText | PARAM | No |
