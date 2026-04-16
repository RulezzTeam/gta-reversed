# Global `gaBulletInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28a08` |
| **Type** | `CBulletInfo[8]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 448 bytes |

## Comments

**EOL Comment:** BulletInfo.cpp:40

**Plate Comment:** gaBulletInfo

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gaBulletInfo
// Address:  0xe28a08
// Type:     CBulletInfo[8]
// Size:     448 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  BulletInfo.cpp:40


CBulletInfo[8] gaBulletInfo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fc4d8` | CBulletInfo::Initialise | CBulletInfo | WRITE | No |
| `0x7fc5e0` | CBulletInfo::AddBullet | CBulletInfo | WRITE | No |
| `0x7fc800` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fc88c` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fccb0` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fcd58` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fca04` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fcc9c` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fcc80` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fca24` | CBulletInfo::Update | CBulletInfo | READ | No |
| `0x7fca40` | CBulletInfo::Update | CBulletInfo | READ | No |
