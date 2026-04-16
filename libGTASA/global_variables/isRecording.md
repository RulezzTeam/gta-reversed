# Global `isRecording`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9ea200` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** WidgetReplay.cpp:12

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: isRecording
// Address:  0x9ea200
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  WidgetReplay.cpp:12


bool isRecording;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f8f8` | — | — | DATA | No |
| `0x4873bc` | CWidgetReplay::OnReleasedTouch | CWidgetReplay | READ | No |
| `0x4873ec` | CWidgetReplay::OnReleasedTouch | CWidgetReplay | WRITE | No |
| `0x48742c` | CWidgetReplay::OnReleasedTouch | CWidgetReplay | WRITE | No |
| `0x48732c` | CWidgetReplay::ForceStopRecording | CWidgetReplay | WRITE | No |
