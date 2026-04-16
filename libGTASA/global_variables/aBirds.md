# Global `aBirds`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdc4b18` |
| **Type** | `CBird[6]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 408 bytes |

## Comments

**EOL Comment:** birds.h:141

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aBirds
// Address:  0xdc4b18
// Type:     CBird[6]
// Size:     408 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  birds.h:141


CBird[6] aBirds;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9507b0` | — | — | DATA | No |
| `0x7c242c` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c2464` | CBirds::HandleGunShot | CBirds | READ | No |
| `0x7c19c0` | CBirds::CreateNumberOfBirds | CBirds | WRITE | No |
| `0x7c1e44` | CBirds::Render | CBirds | READ | No |
| `0x7c2038` | CBirds::Render | CBirds | READ | No |
| `0x7c16e4` | CBirds::Update | CBirds | DATA | No |
| `0x7c17d4` | CBirds::Update | CBirds | READ | No |
| `0x7c17fc` | CBirds::Update | CBirds | WRITE | No |
