# Global `s_STAT0%d_0083ddd9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83ddd9` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 54 41 54 30 25 64 00`

**Decoded Value:** `STAT0%d`

### C-like Declaration

```c
// Global Variable: s_STAT0%d_0083ddd9
// Address:  0x83ddd9
// Type:     string
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 54 41 54 30 25 64 00
// Decoded value:   STAT0%d

const char* s_STAT0%d_0083ddd9 = "STAT0%d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fc09c` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x4777ec` | CWidgetHelpText::RenderStat | CWidgetHelpText | PARAM | No |
