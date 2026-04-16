# Global `storageInited`

| Property | Value |
| -------- | ----- |
| **Address** | `0x990258` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** EmuImmRendering.cpp:31

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: storageInited
// Address:  0x990258
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EmuImmRendering.cpp:31


bool storageInited;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d688` | — | — | DATA | No |
| `0x348324` | emu_glBegin | — | READ | No |
| `0x348344` | emu_glBegin | — | WRITE | No |
