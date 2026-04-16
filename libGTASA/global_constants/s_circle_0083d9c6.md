# Global `s_circle_0083d9c6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83d9c6` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 7 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `63 69 72 63 6c 65 00`

**Decoded Value:** `circle`

### C-like Declaration

```c
// Global Variable: s_circle_0083d9c6
// Address:  0x83d9c6
// Type:     TerminatedCString
// Size:     7 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 63 69 72 63 6c 65 00
// Decoded value:   circle

const char* s_circle_0083d9c6 = "circle";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4872e0` | CWidgetReplay::Update | CWidgetReplay | PARAM | No |
| `0x4873cc` | CWidgetReplay::OnReleasedTouch | CWidgetReplay | PARAM | No |
| `0x487318` | CWidgetReplay::ForceStopRecording | CWidgetReplay | PARAM | No |
