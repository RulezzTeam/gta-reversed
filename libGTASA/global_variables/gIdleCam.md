# Global `gIdleCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcbb698` |
| **Type** | `CIdleCam` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 168 bytes |

## Comments

**EOL Comment:** Camera.cpp:470

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gIdleCam
// Address:  0xcbb698
// Type:     CIdleCam
// Size:     168 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Camera.cpp:470


CIdleCam gIdleCam;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e3d8` | — | — | DATA | No |
| `0x5b0700` | CCam::Init | CCam | WRITE | No |
| `0x334b74` | _GLOBAL__sub_I_Camera.cpp | — | WRITE | No |
