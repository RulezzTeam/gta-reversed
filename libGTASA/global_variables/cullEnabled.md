# Global `cullEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99a1a0` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** RQES2State.cpp:111

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: cullEnabled
// Address:  0x99a1a0
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  RQES2State.cpp:111


bool cullEnabled;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d9f8` | — | — | DATA | No |
| `0x364e98` | es2SetCull | — | READ | No |
| `0x364eec` | es2SetCull | — | WRITE | No |
