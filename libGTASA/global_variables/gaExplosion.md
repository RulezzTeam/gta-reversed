# Global `gaExplosion`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe28c78` |
| **Type** | `CExplosion[16]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2176 bytes |

## Comments

**EOL Comment:** Explosion.cpp:56

**Plate Comment:** gaExplosion

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gaExplosion
// Address:  0xe28c78
// Type:     CExplosion[16]
// Size:     2176 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Explosion.cpp:56


CExplosion[16] gaExplosion;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7fe350` | CExplosion::TestForExplosionInArea | CExplosion | READ | No |
| `0x7fdd8c` | CExplosion::Update | CExplosion | READ | No |
| `0x7fce30` | CExplosion::Initialise | CExplosion | WRITE | No |
| `0x7fceb4` | CExplosion::ClearAllExplosions | CExplosion | WRITE | No |
| `0x7fcf88` | CExplosion::GetExplosionType | CExplosion | DATA | No |
| `0x7fd0cc` | CExplosion::AddExplosion | CExplosion | WRITE | No |
