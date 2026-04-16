# Global `ThunkArraySize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4614` |
| **Type** | `ALuint` |
| **Section** | `.bss` |
| **Base Type** | `uint` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** alThunk.c:29

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ThunkArraySize
// Address:  0x9b4614
// Type:     ALuint
// Base type: uint
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  alThunk.c:29


uint ThunkArraySize;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 26 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ebbc4` | alGenAuxiliaryEffectSlots | — | READ | No |
| `0x411844` | ThunkExit | — | WRITE | No |
| `0x3f94ac` | alc_init | — | WRITE | No |
| `0x3f9600` | ThunkInit | — | WRITE | No |
| `0x3f96e4` | alc_deinit | — | WRITE | No |
| `0x408e2c` | alGenSources | — | READ | No |
| `0x3f8f6c` | ReleaseALBuffers | — | READ | No |
| `0x409114` | alDeleteSources | — | READ | No |
| `0x4104ec` | ReleaseALSources | — | READ | No |
| `0x407af8` | ReleaseALFilters | — | READ | No |
| `0x406e08` | alGenFilters | — | READ | No |
| `0x4070d0` | alDeleteFilters | — | READ | No |
| `0x3ee1a4` | ReleaseALAuxiliaryEffectSlots | — | READ | No |
| `0x3ee3dc` | alGenBuffers | — | READ | No |
| `0x406550` | ReleaseALEffects | — | READ | No |
| `0x3ee6c4` | alDeleteBuffers | — | READ | No |
| `0x405518` | alGenEffects | — | READ | No |
| `0x40584c` | alDeleteEffects | — | READ | No |
| `0x3ec9c4` | alDeleteAuxiliaryEffectSlots | — | READ | No |
| `0x3ec224` | NewThunkEntry | — | READ | No |
| `0x3ec250` | NewThunkEntry | — | READ | No |
| `0x3ec344` | NewThunkEntry | — | READ | No |
| `0x3ec364` | NewThunkEntry | — | READ | No |
| `0x3ec380` | NewThunkEntry | — | WRITE | No |
| `0x3ec41c` | NewThunkEntry | — | READ | No |
| `0x3ec800` | FreeThunkEntry | — | READ | No |
