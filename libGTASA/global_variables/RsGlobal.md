# Global `RsGlobal`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9b320` |
| **Type** | `RsGlobalType` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 80 bytes |

## Comments

**EOL Comment:** skeleton.cpp:167

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: RsGlobal
// Address:  0xd9b320
// Type:     RsGlobalType
// Size:     80 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  skeleton.cpp:167


RsGlobalType RsGlobal;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950240` | — | — | DATA | No |
| `0x6d4a60` | RsEventHandler | — | WRITE | No |
| `0x6d4bc4` | RsInitialize | — | WRITE | No |
