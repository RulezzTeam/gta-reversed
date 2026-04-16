# Global `g_bSaving`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9b31c` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** PCSave.cpp:53

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: g_bSaving
// Address:  0xd9b31c
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PCSave.cpp:53


bool g_bSaving;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950a00` | — | — | DATA | No |
| `0x6d4368` | C_PcSave::SaveSlot | C_PcSave | WRITE | No |
| `0x6d4434` | C_PcSave::SaveSlot | C_PcSave | WRITE | No |
