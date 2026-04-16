# Global `pEventGlobalGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb06498` |
| **Type** | `CEventGlobalGroup *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** EventGroup.cpp:417

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pEventGlobalGroup
// Address:  0xb06498
// Type:     CEventGlobalGroup *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  EventGroup.cpp:417


CEventGlobalGroup * pEventGlobalGroup;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x541038` | GetEventGlobalGroup | — | READ | No |
| `0x54106c` | GetEventGlobalGroup | — | WRITE | No |
