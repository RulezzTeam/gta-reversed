# Global `lastSeenExtraData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x99b09c` |
| **Type** | `RwUInt32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** baclump.cpp:255

**Plate Comment:** lastSeenExtraData

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastSeenExtraData
// Address:  0x99b09c
// Type:     RwUInt32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  baclump.cpp:255


dword lastSeenExtraData;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3bb98c` | ClumpAtomicStreamRead | — | WRITE | No |
| `0x3bb9a0` | ClumpAtomicStreamRead | — | READ | No |
| `0x3b9a70` | _rpReadAtomicRights | — | PARAM | No |
