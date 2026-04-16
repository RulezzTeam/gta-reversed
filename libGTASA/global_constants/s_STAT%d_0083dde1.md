# Global `s_STAT%d_0083dde1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83dde1` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `53 54 41 54 25 64 00`

**Decoded Value:** `STAT%d`

### C-like Declaration

```c
// Global Variable: s_STAT%d_0083dde1
// Address:  0x83dde1
// Type:     string
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 53 54 41 54 25 64 00
// Decoded value:   STAT%d

const char* s_STAT%d_0083dde1 = "STAT%d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5fc0cc` | CStats::ConstructStatLine | CStats | PARAM | No |
| `0x4777f8` | CWidgetHelpText::RenderStat | CWidgetHelpText | PARAM | No |
