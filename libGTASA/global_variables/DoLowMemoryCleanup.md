# Global `DoLowMemoryCleanup`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe2d635` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** osw.cpp:129

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: DoLowMemoryCleanup
// Address:  0xe2d635
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  osw.cpp:129


bool DoLowMemoryCleanup;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94da80` | — | — | DATA | No |
| `0x80b0b0` | OS_ApplicationEvent | — | WRITE | No |
