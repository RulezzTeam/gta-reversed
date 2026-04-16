# Global `OldCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3af8` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CPlayerInfo::Process(int)::OldCoors

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OldCoors
// Address:  0xcc3af8
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 OldCoors;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ee600` | CPlayerInfo::Process | CPlayerInfo | READ | No |
| `0x5ee60c` | CPlayerInfo::Process | CPlayerInfo | PARAM | No |
| `0x5ee61c` | CPlayerInfo::Process | CPlayerInfo | PARAM | No |
