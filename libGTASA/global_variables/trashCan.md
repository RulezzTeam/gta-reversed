# Global `trashCan`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be378` |
| **Type** | `OSArray<OALBase_*>` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 16 bytes |

## Comments

**EOL Comment:** OALManagement.h:44

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: trashCan
// Address:  0x9be378
// Type:     OSArray<OALBase_*>
// Size:     16 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  OALManagement.h:44


OSArray<OALBase_*> trashCan;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951b50` | — | — | DATA | No |
| `0x56bd58` | CAEAudioChannel::~CAEAudioChannel | CAEAudioChannel | READ | No |
| `0x56bdb0` | CAEAudioChannel::~CAEAudioChannel | CAEAudioChannel | WRITE | No |
| `0x3328e0` | _GLOBAL__sub_I_OALManagement.cpp | — | WRITE | No |
| `0x3328d0` | _GLOBAL__sub_I_OALManagement.cpp | — | PARAM | No |
| `0x43a9d0` | OALBase::Release | OALBase | READ | No |
| `0x43aa28` | OALBase::Release | OALBase | WRITE | No |
| `0x438028` | CAEMP3BankLoader::Service | CAEMP3BankLoader | READ | No |
| `0x438080` | CAEMP3BankLoader::Service | CAEMP3BankLoader | WRITE | No |
