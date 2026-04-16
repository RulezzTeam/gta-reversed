# Global `PlayerSniperBulletStart`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28bc8` |
| **Type** | `CVector` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 12 bytes |

## Comments

**EOL Comment:** BulletInfo.cpp:138

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: PlayerSniperBulletStart
// Address:  0xe28bc8
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  BulletInfo.cpp:138


CVector PlayerSniperBulletStart;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94a920` | — | — | DATA | No |
| `0x7fcd98` | CBulletInfo::Update | CBulletInfo | WRITE | No |
| `0x7fcd8c` | CBulletInfo::Update | CBulletInfo | PARAM | No |
