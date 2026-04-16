# Global `OldTime`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc3b74` |
| **Type** | `UInt32[2][5]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 40 bytes |

## Comments

**EOL Comment:** player.cpp:2256

**Plate Comment:** OldTime

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: OldTime
// Address:  0xcc3b74
// Type:     UInt32[2][5]
// Size:     40 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  player.cpp:2256


UInt32[2][5] OldTime;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f0e58` | CPlayerCrossHair::Render | CPlayerCrossHair | DATA | No |
| `0x5f0e60` | CPlayerCrossHair::Render | CPlayerCrossHair | DATA | No |
