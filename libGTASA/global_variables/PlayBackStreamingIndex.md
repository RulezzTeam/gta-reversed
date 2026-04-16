# Global `PlayBackStreamingIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa97730` |
| **Type** | `Int32[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 64 bytes |

## Comments

**EOL Comment:** record.h:116

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PlayBackStreamingIndex
// Address:  0xa97730
// Type:     Int32[16]
// Size:     64 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  record.h:116


Int32[16] PlayBackStreamingIndex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94dbb0` | — | — | DATA | No |
| `0x4eb250` | CVehicleRecording::StopPlaybackWithIndex | CVehicleRecording | DATA | No |
| `0x4eb0a4` | CVehicleRecording::StopPlaybackRecordedCar | CVehicleRecording | READ | No |
