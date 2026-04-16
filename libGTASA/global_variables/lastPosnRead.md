# Global `lastPosnRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9eab40` |
| **Type** | `int` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** eecdstream_osw.cpp:56

**Plate Comment:** lastPosnRead

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: lastPosnRead
// Address:  0x9eab40
// Type:     int
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  eecdstream_osw.cpp:56


int lastPosnRead;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x48acd8` | CdStreamRead | — | WRITE | No |
| `0x48ae08` | CdStreamGetLastPosn | — | READ | No |
