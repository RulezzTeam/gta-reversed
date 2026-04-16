# Global `StatTypesInt`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcd59a4` |
| **Type** | `Int32[223]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 892 bytes |

## Comments

**EOL Comment:** Stats.h:719

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: StatTypesInt
// Address:  0xcd59a4
// Type:     Int32[223]
// Size:     892 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Stats.h:719


Int32[223] StatTypesInt;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ace0` | — | — | DATA | No |
| `0x5fb148` | CStats::IncrementStat | CStats | DATA | No |
| `0x5fb15c` | CStats::IncrementStat | CStats | DATA | No |
| `0x5fb18c` | CStats::IncrementStat | CStats | DATA | No |
| `0x5fa718` | CStats::Init | CStats | PARAM | No |
| `0x6808b0` | CStats::Load | CStats | PARAM | No |
| `0x680784` | CStats::Save | CStats | PARAM | No |
