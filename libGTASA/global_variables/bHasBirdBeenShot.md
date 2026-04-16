# Global `bHasBirdBeenShot`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc4cb4` |
| **Type** | `bool` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments

**EOL Comment:** birds.h:124

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: bHasBirdBeenShot
// Address:  0xdc4cb4
// Type:     bool
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  birds.h:124


bool bHasBirdBeenShot;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b8f8` | — | — | DATA | No |
| `0x7c2470` | CBirds::HandleGunShot | CBirds | WRITE | No |
| `0x7c24ec` | CBirds::HandleGunShot | CBirds | WRITE | No |
| `0x7c2568` | CBirds::HandleGunShot | CBirds | WRITE | No |
| `0x7c25e4` | CBirds::HandleGunShot | CBirds | WRITE | No |
| `0x7c2660` | CBirds::HandleGunShot | CBirds | WRITE | No |
| `0x7c26e0` | CBirds::HandleGunShot | CBirds | WRITE | No |
| `0x7c13e8` | CBirds::Init | CBirds | WRITE | No |
