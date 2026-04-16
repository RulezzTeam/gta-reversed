# Global `wasPlaylistPlaying`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcb63e8` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** AEStreamingChannel.cpp:1383

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: wasPlaylistPlaying
// Address:  0xcb63e8
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  AEStreamingChannel.cpp:1383


bool wasPlaylistPlaying;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x949f10` | — | — | DATA | No |
| `0x5868a0` | CAEStreamingChannel::SetFrequencyScalingFactor | CAEStreamingChannel | WRITE | No |
