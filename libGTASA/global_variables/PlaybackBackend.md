# Global `PlaybackBackend`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b3fa0` |
| **Type** | `BackendInfo` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 144 bytes |

## Comments

**EOL Comment:** ALc.c:119

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PlaybackBackend
// Address:  0x9b3fa0
// Type:     BackendInfo
// Size:     144 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:119


BackendInfo PlaybackBackend;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3f962c` | alc_deinit | — | PARAM | No |
| `0x3fe408` | alc_initconfig | — | READ | No |
| `0x3fe458` | alc_initconfig | — | READ | No |
| `0x3fe464` | alc_initconfig | — | PARAM | No |
| `0x3fe484` | alc_initconfig | — | READ | No |
| `0x3fd024` | alcOpenDevice | — | READ | No |
