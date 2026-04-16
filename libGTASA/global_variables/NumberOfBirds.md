# Global `NumberOfBirds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc4cb0` |
| **Type** | `Int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** birds.h:119

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: NumberOfBirds
// Address:  0xdc4cb0
// Type:     Int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  birds.h:119


sdword NumberOfBirds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 23 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bd80` | — | — | DATA | No |
| `0x7c2478` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c2488` | CBirds::HandleGunShot | CBirds | WRITE | No |
| `0x7c24f4` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c2504` | CBirds::HandleGunShot | CBirds | WRITE | No |
| `0x7c2570` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c2580` | CBirds::HandleGunShot | CBirds | WRITE | No |
| `0x7c25ec` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c25fc` | CBirds::HandleGunShot | CBirds | WRITE | No |
| `0x7c2668` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c2678` | CBirds::HandleGunShot | CBirds | WRITE | No |
| `0x7c26e8` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c26f8` | CBirds::HandleGunShot | CBirds | WRITE | No |
| `0x7c23e4` | CBirds::Shutdown | CBirds | WRITE | No |
| `0x7c1d14` | CBirds::CreateNumberOfBirds | CBirds | READ | No |
| `0x7c1d1c` | CBirds::CreateNumberOfBirds | CBirds | WRITE | No |
| `0x7c1da4` | CBirds::Render | CBirds | READ | No |
| `0x7c144c` | CBirds::Update | CBirds | READ | No |
| `0x7c1708` | CBirds::Update | CBirds | READ | No |
| `0x7c1714` | CBirds::Update | CBirds | WRITE | No |
| `0x7c14f0` | CBirds::Update | CBirds | READ | No |
| `0x7c13e4` | CBirds::Init | CBirds | WRITE | No |
