# Global `bPlaybackLooped`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa976f0` |
| **Type** | `bool[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** record.h:112

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bPlaybackLooped
// Address:  0xa976f0
// Type:     bool[16]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  record.h:112


bool[16] bPlaybackLooped;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951360` | — | — | DATA | No |
| `0x4eac54` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | WRITE | No |
