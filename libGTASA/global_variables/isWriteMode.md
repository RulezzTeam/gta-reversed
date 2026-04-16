# Global `isWriteMode`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99aa80` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** batexdb.h:606

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: isWriteMode
// Address:  0x99aa80
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  batexdb.h:606


bool isWriteMode;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c520` | — | — | DATA | No |
| `0x386cf0` | TextureDatabaseRuntime::SetWriteMode | TextureDatabaseRuntime | WRITE | No |
