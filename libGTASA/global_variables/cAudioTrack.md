# Global `cAudioTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4630` |
| **Type** | `jclass` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** audiotrack.c:43

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: cAudioTrack
// Address:  0x9b4630
// Type:     jclass
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  audiotrack.c:43


void * cAudioTrack;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 19 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41a094` | android_open_playback | — | READ | No |
| `0x41a0d8` | android_open_playback | — | WRITE | No |
| `0x41a0fc` | android_open_playback | — | WRITE | No |
| `0x41a130` | android_open_playback | — | READ | No |
| `0x41a160` | android_open_playback | — | READ | No |
| `0x41a194` | android_open_playback | — | READ | No |
| `0x41a1c0` | android_open_playback | — | READ | No |
| `0x41a1ec` | android_open_playback | — | READ | No |
| `0x41a218` | android_open_playback | — | READ | No |
| `0x41a4f4` | thread_function | — | READ | No |
| `0x41a5b4` | thread_function | — | READ | No |
| `0x41a5ec` | thread_function | — | READ | No |
| `0x41a65c` | thread_function | — | READ | No |
| `0x41a778` | thread_function | — | READ | No |
| `0x41a798` | thread_function | — | READ | No |
| `0x41a698` | thread_function | — | READ | No |
| `0x41a70c` | thread_function | — | READ | No |
| `0x41424c` | alc_audiotrack_deinit | — | READ | No |
| `0x414270` | alc_audiotrack_deinit | — | WRITE | No |
