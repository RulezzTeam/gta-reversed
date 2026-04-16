# Global `baseRoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9b8200` |
| **Type** | `char[128]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** nv_file.cpp:56

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: baseRoot
// Address:  0x9b8200
// Type:     char[128]
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_file.cpp:56


char[128] baseRoot;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41bd78` | NvFOpen | — | PARAM | No |
| `0x41bd8c` | NvFOpen | — | DATA | No |
| `0x41bd9c` | NvFOpen | — | PARAM | No |
| `0x41be28` | NvFOpen | — | PARAM | No |
| `0x41be30` | NvFOpen | — | PARAM | No |
