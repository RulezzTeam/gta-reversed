# Global `ppEntityIndexArray`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be3e0` |
| **Type** | `CEntity * *[40]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 320 bytes |

## Comments

**EOL Comment:** IplStore.cpp:42

**Plate Comment:** ppEntityIndexArray

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ppEntityIndexArray
// Address:  0x9be3e0
// Type:     CEntity * *[40]
// Size:     320 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  IplStore.cpp:42


CEntity * *[40] ppEntityIndexArray;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43bbac` | CIplStore::LoadIplBoundingBox | CIplStore | DATA | No |
| `0x43b758` | CIplStore::LoadIpl | CIplStore | DATA | No |
| `0x43b17c` | CIplStore::Shutdown | CIplStore | READ | No |
| `0x43d338` | CIplStore::GetNewIplEntityIndexArray | CIplStore | DATA | No |
| `0x43c02c` | CIplStore::GetIplEntityIndexArray | CIplStore | DATA | No |
