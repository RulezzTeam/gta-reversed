# Global `LocalContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b3f70` |
| **Type** | `pthread_key_t` |
| **Section** | `.bss` |
| **Base Type** | `int` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** ALc.c:659

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LocalContext
// Address:  0x9b3f70
// Type:     pthread_key_t
// Base type: int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:659


int LocalContext;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ebe90` | GetContextRef | — | READ | No |
| `0x3f9468` | alc_init | — | PARAM | No |
| `0x3f96f4` | alc_deinit | — | READ | No |
| `0x3fcce4` | ReleaseContext | — | READ | No |
| `0x3fcd34` | ReleaseContext | — | READ | No |
| `0x3fce00` | alcGetCurrentContext | — | READ | No |
| `0x3fce28` | alcGetThreadContext | — | READ | No |
| `0x3fce6c` | alcMakeContextCurrent | — | READ | No |
| `0x3fce7c` | alcMakeContextCurrent | — | READ | No |
| `0x3fcfb8` | alcSetThreadContext | — | READ | No |
| `0x3fcfc0` | alcSetThreadContext | — | READ | No |
