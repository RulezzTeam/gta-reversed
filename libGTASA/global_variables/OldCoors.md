# Global `OldCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3ae8` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** player.cpp:1112

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OldCoors
// Address:  0xcc3ae8
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  player.cpp:1112


CVector OldCoors;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ee6bc` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee728` | CPlayerInfo::Process | CPlayerInfo | WRITE | No |
| `0x5ee764` | CPlayerInfo::Process | CPlayerInfo | WRITE | No |
