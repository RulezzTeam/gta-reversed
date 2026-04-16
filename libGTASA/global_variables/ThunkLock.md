# Global `ThunkLock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4600` |
| **Type** | `RWLock` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 20 bytes |

## Comments

**EOL Comment:** alThunk.c:30

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ThunkLock
// Address:  0x9b4600
// Type:     RWLock
// Size:     20 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  alThunk.c:30


RWLock ThunkLock;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 72 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ebb5c` | alGenAuxiliaryEffectSlots | — | READ | No |
| `0x3ebb64` | alGenAuxiliaryEffectSlots | — | WRITE | No |
| `0x3ebbec` | alGenAuxiliaryEffectSlots | — | READ | No |
| `0x3ebbf4` | alGenAuxiliaryEffectSlots | — | WRITE | No |
| `0x3f9498` | alc_init | — | WRITE | No |
| `0x3f95ec` | ThunkInit | — | WRITE | No |
| `0x408dc4` | alGenSources | — | READ | No |
| `0x408dcc` | alGenSources | — | WRITE | No |
| `0x408e54` | alGenSources | — | READ | No |
| `0x408e5c` | alGenSources | — | WRITE | No |
| `0x3f8f08` | ReleaseALBuffers | — | READ | No |
| `0x3f8f10` | ReleaseALBuffers | — | WRITE | No |
| `0x3f8f90` | ReleaseALBuffers | — | READ | No |
| `0x3f8f98` | ReleaseALBuffers | — | WRITE | No |
| `0x4090ac` | alDeleteSources | — | READ | No |
| `0x4090b4` | alDeleteSources | — | WRITE | No |
| `0x409144` | alDeleteSources | — | READ | No |
| `0x40914c` | alDeleteSources | — | WRITE | No |
| `0x410488` | ReleaseALSources | — | READ | No |
| `0x410490` | ReleaseALSources | — | WRITE | No |
| `0x410514` | ReleaseALSources | — | READ | No |
| `0x41051c` | ReleaseALSources | — | WRITE | No |
| `0x407a94` | ReleaseALFilters | — | READ | No |
| `0x407a9c` | ReleaseALFilters | — | WRITE | No |
| `0x407b1c` | ReleaseALFilters | — | READ | No |
| `0x407b24` | ReleaseALFilters | — | WRITE | No |
| `0x406da0` | alGenFilters | — | READ | No |
| `0x406da8` | alGenFilters | — | WRITE | No |
| `0x406e30` | alGenFilters | — | READ | No |
| `0x406e38` | alGenFilters | — | WRITE | No |
| `0x407068` | alDeleteFilters | — | READ | No |
| `0x407070` | alDeleteFilters | — | WRITE | No |
| `0x4070f8` | alDeleteFilters | — | READ | No |
| `0x407100` | alDeleteFilters | — | WRITE | No |
| `0x3ee140` | ReleaseALAuxiliaryEffectSlots | — | READ | No |
| `0x3ee148` | ReleaseALAuxiliaryEffectSlots | — | WRITE | No |
| `0x3ee1c8` | ReleaseALAuxiliaryEffectSlots | — | READ | No |
| `0x3ee1d0` | ReleaseALAuxiliaryEffectSlots | — | WRITE | No |
| `0x3ee374` | alGenBuffers | — | READ | No |
| `0x3ee37c` | alGenBuffers | — | WRITE | No |
| `0x3ee404` | alGenBuffers | — | READ | No |
| `0x3ee40c` | alGenBuffers | — | WRITE | No |
| `0x4064ec` | ReleaseALEffects | — | READ | No |
| `0x4064f4` | ReleaseALEffects | — | WRITE | No |
| `0x406574` | ReleaseALEffects | — | READ | No |
| `0x40657c` | ReleaseALEffects | — | WRITE | No |
| `0x3ee65c` | alDeleteBuffers | — | READ | No |
| `0x3ee664` | alDeleteBuffers | — | WRITE | No |
| `0x3ee6ec` | alDeleteBuffers | — | READ | No |
| `0x3ee6f4` | alDeleteBuffers | — | WRITE | No |
| `0x4054b0` | alGenEffects | — | READ | No |
| `0x4054b8` | alGenEffects | — | WRITE | No |
| `0x405540` | alGenEffects | — | READ | No |
| `0x405548` | alGenEffects | — | WRITE | No |
| `0x4057e4` | alDeleteEffects | — | READ | No |
| `0x4057ec` | alDeleteEffects | — | WRITE | No |
| `0x405874` | alDeleteEffects | — | READ | No |
| `0x40587c` | alDeleteEffects | — | WRITE | No |
| `0x3ec95c` | alDeleteAuxiliaryEffectSlots | — | READ | No |
| `0x3ec964` | alDeleteAuxiliaryEffectSlots | — | WRITE | No |
| `0x3ec9f4` | alDeleteAuxiliaryEffectSlots | — | READ | No |
| `0x3ec9fc` | alDeleteAuxiliaryEffectSlots | — | WRITE | No |
| `0x3ec1b0` | NewThunkEntry | — | READ | No |
| `0x3ec1b8` | NewThunkEntry | — | WRITE | No |
| `0x3ec290` | NewThunkEntry | — | READ | No |
| `0x3ec298` | NewThunkEntry | — | WRITE | No |
| `0x3ec264` | NewThunkEntry | — | READ | No |
| `0x3ec26c` | NewThunkEntry | — | WRITE | No |
| `0x3ec78c` | FreeThunkEntry | — | READ | No |
| `0x3ec794` | FreeThunkEntry | — | WRITE | No |
| `0x3ec828` | FreeThunkEntry | — | READ | No |
| `0x3ec830` | FreeThunkEntry | — | WRITE | No |
