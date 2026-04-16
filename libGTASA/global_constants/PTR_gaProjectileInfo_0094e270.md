# Global `PTR_gaProjectileInfo_0094e270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e270` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 95 e2 00 00 00 00 00`

**Decoded Value:** `00e29508`

### C-like Declaration

```c
// Global Variable: PTR_gaProjectileInfo_0094e270
// Address:  0x94e270
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 95 e2 00 00 00 00 00
// Decoded value:   00e29508

pointer PTR_gaProjectileInfo_0094e270 = 00e29508;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x800084` | CProjectileInfo::RemoveAllProjectiles | CProjectileInfo | READ | No |
| `0x80014c` | CProjectileInfo::RemoveIfThisIsAProjectile | CProjectileInfo | READ | No |
| `0x7fff18` | CProjectileInfo::IsProjectileInRange | CProjectileInfo | READ | No |
| `0x7ff260` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7ff93c` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7ffd40` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7fef18` | CProjectileInfo::RemoveDetonatorProjectiles | CProjectileInfo | READ | No |
| `0x7fe430` | CProjectileInfo::Initialise | CProjectileInfo | READ | No |
| `0x7fe4cc` | CProjectileInfo::Shutdown | CProjectileInfo | READ | No |
| `0x7fe50c` | CProjectileInfo::GetProjectileInfo | CProjectileInfo | READ | No |
| `0x7feae8` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe29508` | — | — | — | DATA | No |
