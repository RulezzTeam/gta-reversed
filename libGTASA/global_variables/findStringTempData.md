# Global `findStringTempData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9bc520` |
| **Type** | `char[4096]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4096 bytes |

## Comments

**EOL Comment:** nv_syscaps.cpp:187

**Plate Comment:** findStringTempData

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: findStringTempData
// Address:  0x9bc520
// Type:     char[4096]
// Size:     4096 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  nv_syscaps.cpp:187


char[4096] findStringTempData;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x431e3c` | findDataStringEOL | — | PARAM | No |
| `0x431e4c` | findDataStringEOL | — | WRITE | No |
| `0x431e60` | findDataStringEOL | — | PARAM | No |
| `0x420c80` | nvGetSystemCapabilities | — | PARAM | No |
| `0x420ca0` | nvGetSystemCapabilities | — | WRITE | No |
| `0x420c98` | nvGetSystemCapabilities | — | PARAM | No |
| `0x420ce0` | nvGetSystemCapabilities | — | PARAM | No |
| `0x420d00` | nvGetSystemCapabilities | — | WRITE | No |
| `0x420cf8` | nvGetSystemCapabilities | — | PARAM | No |
| `0x420d40` | nvGetSystemCapabilities | — | PARAM | No |
| `0x420d60` | nvGetSystemCapabilities | — | WRITE | No |
| `0x420d58` | nvGetSystemCapabilities | — | PARAM | No |
