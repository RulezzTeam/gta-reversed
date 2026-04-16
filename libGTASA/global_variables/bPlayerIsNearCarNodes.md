# Global `bPlayerIsNearCarNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986360` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** player.cpp:1111

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bPlayerIsNearCarNodes
// Address:  0x986360
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  player.cpp:1111

// Raw bytes (hex): 01
// Decoded value:   True

bool bPlayerIsNearCarNodes = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ee7b4` | CPlayerInfo::Process | CPlayerInfo | WRITE | No |
| `0x5ee82c` | CPlayerInfo::Process | CPlayerInfo | READ | No |
