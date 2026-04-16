# Global `gCdImageNames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9ea208` |
| **Type** | `char[32][64]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2048 bytes |

## Comments

**EOL Comment:** eecdstream_osw.cpp:23

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gCdImageNames
// Address:  0x9ea208
// Type:     char[32][64]
// Size:     2048 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  eecdstream_osw.cpp:23


char[32][64] gCdImageNames;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951298` | — | — | DATA | No |
| `0x48b070` | CdStreamClose | — | DATA | No |
| `0x48ab48` | CdStreamInit | — | WRITE | No |
