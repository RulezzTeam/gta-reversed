# Global `GlobalContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b40e0` |
| **Type** | `ALCcontext *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ALc.c:661

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: GlobalContext
// Address:  0x9b40e0
// Type:     ALCcontext *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ALc.c:661


ALCcontext * GlobalContext;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3ebf00` | GetContextRef | — | READ | No |
| `0x3fcd50` | ReleaseContext | — | READ | No |
| `0x3fcd5c` | ReleaseContext | — | WRITE | No |
| `0x3fce18` | alcGetCurrentContext | — | READ | No |
| `0x3fce50` | alcMakeContextCurrent | — | READ | No |
| `0x3fce54` | alcMakeContextCurrent | — | WRITE | No |
