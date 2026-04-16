# Global `gCheckIplPosn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be3cc` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** gCheckIplPosn

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gCheckIplPosn
// Address:  0x9be3cc
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 gCheckIplPosn;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43adf0` | CIplStore::Initialise | CIplStore | WRITE | No |
| `0x43cac8` | CIplStore::LoadIpls | CIplStore | READ | No |
| `0x43cce0` | CIplStore::LoadIpls | CIplStore | WRITE | No |
| `0x43c148` | CIplStore::AddIplsNeededAtPosn | CIplStore | WRITE | No |
| `0x43c16c` | CIplStore::ClearIplsNeededAtPosn | CIplStore | WRITE | No |
