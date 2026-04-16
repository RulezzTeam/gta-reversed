# Global `ms_listObjectsWithControlCode`

| Property | Value |
| -------- | ----- |
| **Address** | `0xd18348` |
| **Type** | `CPtrListDoubleLink` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** World.h:92

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_listObjectsWithControlCode
// Address:  0xd18348
// Type:     CPtrListDoubleLink
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  World.h:92


CPtrListDoubleLink ms_listObjectsWithControlCode;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 14 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e338` | — | — | DATA | No |
| `0x63bbc0` | CObject::Init | CObject | READ | No |
| `0x63bbd0` | CObject::Init | CObject | WRITE | No |
| `0x63becc` | CObject::~CObject | CObject | READ | No |
| `0x63bf88` | CObject::~CObject | CObject | WRITE | No |
| `0x60c18c` | CWorld::Process | CWorld | READ | No |
| `0x63bfb8` | CObject::RemoveFromControlCodeList | CObject | READ | No |
| `0x63c004` | CObject::RemoveFromControlCodeList | CObject | WRITE | No |
| `0x607368` | CWorld::ShutDown | CWorld | PARAM | No |
| `0x335cf0` | _GLOBAL__sub_I_World.cpp | — | WRITE | No |
| `0x335ce4` | _GLOBAL__sub_I_World.cpp | — | PARAM | No |
| `0x63c72c` | CObject::AddToControlCodeList | CObject | READ | No |
| `0x63c740` | CObject::AddToControlCodeList | CObject | WRITE | No |
