# Global `PsGlobal`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d694` |
| **Type** | `psGlobalType` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** osw.cpp:275

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PsGlobal
// Address:  0xe3d694
// Type:     psGlobalType
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  osw.cpp:275


psGlobalType PsGlobal;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e630` | — | — | DATA | No |
| `0x80a964` | psInitialize | — | WRITE | No |
| `0x80a968` | psInitialize | — | DATA | No |
