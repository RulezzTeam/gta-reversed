# Global `trashMutex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9be390` |
| **Type** | `OSMutex` |
| **Section** | `.bss` |
| **Base Type** | `void *` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** OALManagement.cpp:62

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: trashMutex
// Address:  0x9be390
// Type:     OSMutex
// Base type: void *
// Size:     8 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  OALManagement.cpp:62


void * trashMutex;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94eb10` | — | — | DATA | No |
| `0x56bd48` | CAEAudioChannel::~CAEAudioChannel | CAEAudioChannel | READ | No |
| `0x56bdc8` | CAEAudioChannel::~CAEAudioChannel | CAEAudioChannel | READ | No |
| `0x43a9c0` | OALBase::Release | OALBase | READ | No |
| `0x43aa40` | OALBase::Release | OALBase | READ | No |
| `0x439c74` | OALService | — | READ | No |
| `0x439cc8` | OALService | — | READ | No |
| `0x438020` | CAEMP3BankLoader::Service | CAEMP3BankLoader | READ | No |
| `0x4380a0` | CAEMP3BankLoader::Service | CAEMP3BankLoader | READ | No |
| `0x56caa8` | CAEAudioHardware::InitOpenALListener | CAEAudioHardware | WRITE | No |
