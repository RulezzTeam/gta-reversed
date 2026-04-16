# Global `s_ArcadeGreenReleased_0083cda2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83cda2` |
| **Type** | `TerminatedCString` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `41 72 63 61 64 65 47 72 65 65 6e 52 65 6c 65 61 73 65 64 00`

**Decoded Value:** `ArcadeGreenReleased`

### C-like Declaration

```c
// Global Variable: s_ArcadeGreenReleased_0083cda2
// Address:  0x83cda2
// Type:     TerminatedCString
// Size:     20 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 41 72 63 61 64 65 47 72 65 65 6e 52 65 6c 65 61 73 65 64 00
// Decoded value:   ArcadeGreenReleased

const char* s_ArcadeGreenReleased_0083cda2 = "ArcadeGreenReleased";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x474330` | CWidgetButtonAnimatedArcade::SetWidgetValue | CWidgetButtonAnimatedArcade | PARAM | No |
| `0x46cb68` | CTouchInterface::LoadTouchControls | CTouchInterface | READ | No |
