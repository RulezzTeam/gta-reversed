# Global `s_%d:%.2d_0083de58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83de58` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `25 64 3a 25 2e 32 64 00`

**Decoded Value:** `%d:%.2d`

### C-like Declaration

```c
// Global Variable: s_%d:%.2d_0083de58
// Address:  0x83de58
// Type:     string
// Size:     8 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 25 64 3a 25 2e 32 64 00
// Decoded value:   %d:%.2d

const char* s_%d:%.2d_0083de58 = "%d:%.2d";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x478fc8` | CWidgetInfoFrame::Draw | CWidgetInfoFrame | PARAM | No |
| `0x47faf0` | CWidgetRacing::Draw | CWidgetRacing | PARAM | No |
| `0x47f408` | CWidgetRaceResults::Draw | CWidgetRaceResults | PARAM | No |
