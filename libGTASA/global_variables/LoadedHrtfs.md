# Global `LoadedHrtfs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b4640` |
| **Type** | `Hrtf *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** hrtf.c:76

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: LoadedHrtfs
// Address:  0x9b4640
// Type:     Hrtf *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  hrtf.c:76


Hrtf * LoadedHrtfs;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x401a44` | GetHrtf | — | READ | No |
| `0x402940` | GetHrtf | — | READ | No |
| `0x402948` | GetHrtf | — | WRITE | No |
| `0x3f9688` | alc_deinit | — | READ | No |
| `0x3f9694` | alc_deinit | — | WRITE | No |
| `0x3f96c0` | alc_deinit | — | READ | No |
| `0x415b48` | FreeHrtfs | — | READ | No |
| `0x415b54` | FreeHrtfs | — | WRITE | No |
| `0x415b80` | FreeHrtfs | — | READ | No |
