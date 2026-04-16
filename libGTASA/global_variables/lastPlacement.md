# Global `lastPlacement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x989cd4` |
| **Type** | `int32` |
| **Section** | `.data` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** InteriorShop.cpp:593

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `02 00 00 00`

**Decoded Value:** `0x2`

### C-like Declaration

```c
// Global Variable: lastPlacement
// Address:  0x989cd4
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  InteriorShop.cpp:593

// Raw bytes (hex): 02 00 00 00
// Decoded value:   0x2

sdword lastPlacement = 0x2;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 20 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x636be8` | Interior_c::Shop_AddShelfInfo | Interior_c | READ | No |
| `0x636c54` | Interior_c::Shop_AddShelfInfo | Interior_c | WRITE | No |
| `0x636c70` | Interior_c::Shop_AddShelfInfo | Interior_c | WRITE | No |
| `0x636c5c` | Interior_c::Shop_AddShelfInfo | Interior_c | READ | No |
| `0x6364f4` | Interior_c::Shop_FurnishAisles | Interior_c | READ | No |
| `0x636550` | Interior_c::Shop_FurnishAisles | Interior_c | WRITE | No |
| `0x636568` | Interior_c::Shop_FurnishAisles | Interior_c | WRITE | No |
| `0x636558` | Interior_c::Shop_FurnishAisles | Interior_c | READ | No |
| `0x636030` | Interior_c::Shop_FurnishEdges | Interior_c | READ | No |
| `0x63607c` | Interior_c::Shop_FurnishEdges | Interior_c | WRITE | No |
| `0x63608c` | Interior_c::Shop_FurnishEdges | Interior_c | WRITE | No |
| `0x636110` | Interior_c::Shop_FurnishEdges | Interior_c | READ | No |
| `0x63615c` | Interior_c::Shop_FurnishEdges | Interior_c | WRITE | No |
| `0x63616c` | Interior_c::Shop_FurnishEdges | Interior_c | WRITE | No |
| `0x636194` | Interior_c::Shop_FurnishEdges | Interior_c | READ | No |
| `0x6361e0` | Interior_c::Shop_FurnishEdges | Interior_c | WRITE | No |
| `0x6361f0` | Interior_c::Shop_FurnishEdges | Interior_c | WRITE | No |
| `0x6361e8` | Interior_c::Shop_FurnishEdges | Interior_c | READ | No |
| `0x636164` | Interior_c::Shop_FurnishEdges | Interior_c | READ | No |
| `0x636084` | Interior_c::Shop_FurnishEdges | Interior_c | READ | No |
