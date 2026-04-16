# Global `PlayerSniperBulletEnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28bd4` |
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
// Global Variable: PlayerSniperBulletEnd
// Address:  0xe28bd4
// Type:     CVector
// Size:     12 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  BulletInfo.cpp:138


CVector PlayerSniperBulletEnd;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ed60` | — | — | DATA | No |
| `0x7fcda4` | CBulletInfo::Update | CBulletInfo | WRITE | No |
| `0x7fcd9c` | CBulletInfo::Update | CBulletInfo | PARAM | No |
