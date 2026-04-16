# Global `FreeListsEnabled`

| Property | Value |
| -------- | ----- |
| **Address** | `0x95ac60` |
| **Type** | `RwBool` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** bamemory.cpp:135

**Plate Comment:** FreeListsEnabled

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `01 00 00 00`

**Decoded Value:** `0x1`

### C-like Declaration

```c
// Global Variable: FreeListsEnabled
// Address:  0x95ac60
// Type:     RwBool
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  bamemory.cpp:135

// Raw bytes (hex): 01 00 00 00
// Decoded value:   0x1

sdword FreeListsEnabled = 0x1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x37f2c4` | _rwFreeListEnable | — | WRITE | No |
| `0x37f2f0` | FreeListCreate | — | READ | No |
