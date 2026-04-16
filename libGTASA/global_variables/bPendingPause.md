# Global `bPendingPause`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3d664` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** osw.cpp:165

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bPendingPause
// Address:  0xe3d664
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  osw.cpp:165


bool bPendingPause;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e1f8` | — | — | DATA | No |
| `0x80b118` | OS_ApplicationEvent | — | WRITE | No |
| `0x5d8e84` | Idle | — | READ | No |
| `0x5d8e98` | Idle | — | WRITE | No |
