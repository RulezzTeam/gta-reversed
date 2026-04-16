# Global `pRecorder`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd9c350` |
| **Type** | `CPlayerRelationshipRecorder *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** PlayerRelationships.cpp:11

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: pRecorder
// Address:  0xd9c350
// Type:     CPlayerRelationshipRecorder *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  PlayerRelationships.cpp:11


CPlayerRelationshipRecorder * pRecorder;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6d6bc4` | GetPlayerRelationshipRecorder | — | READ | No |
| `0x6d6c54` | GetPlayerRelationshipRecorder | — | WRITE | No |
