# Global `offset_pos`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd24840` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for CRadar::DrawEntityBlip(int, unsigned char, int, float)::offset_pos

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: offset_pos
// Address:  0xd24840
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 offset_pos;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6255ac` | CRadar::DrawEntityBlip | CRadar | READ | No |
| `0x6255b8` | CRadar::DrawEntityBlip | CRadar | PARAM | No |
| `0x6255d0` | CRadar::DrawEntityBlip | CRadar | PARAM | No |
