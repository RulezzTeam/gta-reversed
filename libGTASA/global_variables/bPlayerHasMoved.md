# Global `bPlayerHasMoved`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98635c` |
| **Type** | `bool` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** player.cpp:1110

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01`

**Decoded Value:** `True`

### C-like Declaration

```c
// Global Variable: bPlayerHasMoved
// Address:  0x98635c
// Type:     bool
// Size:     1 bytes
// Section:  .data
// Initialized: Yes
// Comment:  player.cpp:1110

// Raw bytes (hex): 01
// Decoded value:   True

bool bPlayerHasMoved = True;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5ee6ec` | CPlayerInfo::Process | CPlayerInfo | WRITE | No |
| `0x5ee820` | CPlayerInfo::Process | CPlayerInfo | READ | No |
