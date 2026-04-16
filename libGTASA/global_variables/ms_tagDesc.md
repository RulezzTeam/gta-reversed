# Global `ms_tagDesc`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb058d0` |
| **Type** | `TagDesc[150]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2400 bytes |

## Comments

**EOL Comment:** tag.h:58

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_tagDesc
// Address:  0xb058d0
// Type:     TagDesc[150]
// Size:     2400 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  tag.h:58


TagDesc[150] ms_tagDesc;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b978` | — | — | DATA | No |
| `0x530cfc` | CTagManager::AddTag | CTagManager | DATA | No |
| `0x530cc4` | CTagManager::GetTagPos | CTagManager | DATA | No |
