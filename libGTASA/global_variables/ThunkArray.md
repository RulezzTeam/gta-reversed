# Global `ThunkArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4618` |
| **Type** | `ALenum *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** alThunk.c:28

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ThunkArray
// Address:  0x9b4618
// Type:     ALenum *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  alThunk.c:28


ALenum * ThunkArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ebbd8` | alGenAuxiliaryEffectSlots | — | READ | No |
| `0x411830` | ThunkExit | — | READ | No |
| `0x411840` | ThunkExit | — | WRITE | No |
| `0x3f94bc` | alc_init | — | WRITE | No |
| `0x3f960c` | ThunkInit | — | WRITE | No |
| `0x3f96cc` | alc_deinit | — | READ | No |
| `0x3f96e0` | alc_deinit | — | WRITE | No |
| `0x408e40` | alGenSources | — | READ | No |
| `0x3f8f7c` | ReleaseALBuffers | — | READ | No |
| `0x409128` | alDeleteSources | — | READ | No |
| `0x410500` | ReleaseALSources | — | READ | No |
| `0x407b08` | ReleaseALFilters | — | READ | No |
| `0x406e1c` | alGenFilters | — | READ | No |
| `0x4070e4` | alDeleteFilters | — | READ | No |
| `0x3ee1b4` | ReleaseALAuxiliaryEffectSlots | — | READ | No |
| `0x3ee3f0` | alGenBuffers | — | READ | No |
| `0x406560` | ReleaseALEffects | — | READ | No |
| `0x3ee6d8` | alDeleteBuffers | — | READ | No |
| `0x40552c` | alGenEffects | — | READ | No |
| `0x405860` | alDeleteEffects | — | READ | No |
| `0x3ec9d8` | alDeleteAuxiliaryEffectSlots | — | READ | No |
| `0x3ec238` | NewThunkEntry | — | READ | No |
| `0x3ec34c` | NewThunkEntry | — | READ | No |
| `0x3ec388` | NewThunkEntry | — | WRITE | No |
| `0x3ec814` | FreeThunkEntry | — | READ | No |
