# Global `gIplPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be3c0` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** IplStore.cpp:40

**Plate Comment:** gIplPosn

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gIplPosn
// Address:  0x9be3c0
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  IplStore.cpp:40


CVector gIplPosn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43cae0` | CIplStore::LoadIpls | CIplStore | PARAM | No |
| `0x43c160` | CIplStore::AddIplsNeededAtPosn | CIplStore | WRITE | No |
