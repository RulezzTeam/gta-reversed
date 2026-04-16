# Global `ms_apProjectile`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe29c08` |
| **Type** | `CProjectile *[32]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** ProjectileInfo.h:35

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_apProjectile
// Address:  0xe29c08
// Type:     CProjectile *[32]
// Size:     256 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  ProjectileInfo.h:35


CProjectile *[32] ms_apProjectile;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 25 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950a98` | — | — | DATA | No |
| `0x8000bc` | CProjectileInfo::RemoveAllProjectiles | CProjectileInfo | READ | No |
| `0x800160` | CProjectileInfo::RemoveIfThisIsAProjectile | CProjectileInfo | READ | No |
| `0x7fff74` | CProjectileInfo::IsProjectileInRange | CProjectileInfo | READ | No |
| `0x7ff320` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7ff978` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7fef3c` | CProjectileInfo::RemoveDetonatorProjectiles | CProjectileInfo | READ | No |
| `0x7fe41c` | CProjectileInfo::Initialise | CProjectileInfo | PARAM | No |
| `0x7fec20` | CProjectileInfo::AddProjectile | CProjectileInfo | WRITE | No |
| `0x7fec80` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x7fecb8` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x7fecc4` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x7fecd4` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x7fecec` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x7fed28` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x7fed38` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x7fed3c` | CProjectileInfo::AddProjectile | CProjectileInfo | PARAM | No |
| `0x7fed44` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x7fedc4` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x7fee18` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x7feea0` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x7fed00` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x7febf4` | CProjectileInfo::AddProjectile | CProjectileInfo | WRITE | No |
| `0x7feb68` | CProjectileInfo::AddProjectile | CProjectileInfo | WRITE | No |
