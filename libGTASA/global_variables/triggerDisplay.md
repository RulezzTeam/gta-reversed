# Global `triggerDisplay`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3dcc0` |
| **Type** | `UInt32[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 128 bytes |

## Comments

**EOL Comment:** protCheck.cpp:49

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: triggerDisplay
// Address:  0xe3dcc0
// Type:     UInt32[32]
// Size:     128 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  protCheck.cpp:49


UInt32[32] triggerDisplay;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d580` | — | — | DATA | No |
| `0x80bb04` | SecuromDisplayInit | — | WRITE | No |
| `0x80bbf8` | SecuromStateDisplay | — | READ | No |
| `0x80bc30` | SecuromStateDisplay | — | READ | No |
| `0x80bc38` | SecuromStateDisplay | — | WRITE | No |
