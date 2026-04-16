# Global `DisplayMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0xa97720` |
| **Type** | `UInt8[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** record.h:115

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DisplayMode
// Address:  0xa97720
// Type:     UInt8[16]
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  record.h:115


UInt8[16] DisplayMode;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x4eac8c` | CVehicleRecording::StartPlaybackRecordedCar | CVehicleRecording | WRITE | No |
