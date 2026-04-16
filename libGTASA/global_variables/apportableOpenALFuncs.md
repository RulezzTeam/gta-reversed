# Global `apportableOpenALFuncs`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3de58` |
| **Type** | `ApportableOpenALFuncs` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** apportable_openal_funcs.h:10

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: apportableOpenALFuncs
// Address:  0xe3de58
// Type:     ApportableOpenALFuncs
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  apportable_openal_funcs.h:10


ApportableOpenALFuncs apportableOpenALFuncs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c6e0` | — | — | DATA | No |
| `0x41379c` | alcSuspend | — | READ | No |
