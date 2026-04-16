# Global `gaProjectileInfo`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe29508` |
| **Type** | `CProjectileInfo[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1792 bytes |

## Comments

**EOL Comment:** ProjectileInfo.cpp:41

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: gaProjectileInfo
// Address:  0xe29508
// Type:     CProjectileInfo[32]
// Size:     1792 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ProjectileInfo.cpp:41


CProjectileInfo[32] gaProjectileInfo;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e270` | — | — | DATA | No |
| `0x7fff64` | CProjectileInfo::IsProjectileInRange | CProjectileInfo | READ | No |
| `0x7ff36c` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7ff3e8` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7ff460` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7ff618` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7ffe80` | CProjectileInfo::Update | CProjectileInfo | PARAM | No |
| `0x7ff950` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7ff7a0` | CProjectileInfo::Update | CProjectileInfo | PARAM | No |
| `0x7fef30` | CProjectileInfo::RemoveDetonatorProjectiles | CProjectileInfo | READ | No |
| `0x7fe448` | CProjectileInfo::Initialise | CProjectileInfo | WRITE | No |
| `0x7fecac` | CProjectileInfo::AddProjectile | CProjectileInfo | WRITE | No |
