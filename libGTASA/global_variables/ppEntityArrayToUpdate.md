# Global `ppEntityArrayToUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be3d8` |
| **Type** | `CEntity * *` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** IplStore.cpp:44

**Plate Comment:** ppEntityArrayToUpdate

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ppEntityArrayToUpdate
// Address:  0x9be3d8
// Type:     CEntity * *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  IplStore.cpp:44


CEntity * * ppEntityArrayToUpdate;  // uninitialized / value not decoded
```

## Writing Functions (decompiler STORE)

_P-code analysis — functions that write this symbol:_

- **Folder:** `CIplStore_LoadIplBoundingBox_0x43bb34` | **Qualified:** `CIplStore::LoadIplBoundingBox` | **Class / namespace:** `CIplStore`

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43bc80` | CIplStore::LoadIplBoundingBox | CIplStore | READ | No |
| `0x43bc8c` | CIplStore::LoadIplBoundingBox | CIplStore | WRITE | No |
| `0x43be98` | CIplStore::LoadIplBoundingBox | CIplStore | READ | No |
| `0x43bea4` | CIplStore::LoadIplBoundingBox | CIplStore | WRITE | No |
| `0x43aecc` | CIplStore::Initialise | CIplStore | WRITE | No |
| `0x43c520` | CIplStore::SetupRelatedIpls | CIplStore | WRITE | No |
| `0x43c688` | CIplStore::SetupRelatedIpls | CIplStore | READ | No |
| `0x43c68c` | CIplStore::SetupRelatedIpls | CIplStore | WRITE | No |
