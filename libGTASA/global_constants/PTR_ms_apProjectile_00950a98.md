# Global `PTR_ms_apProjectile_00950a98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950a98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 9c e2 00 00 00 00 00`

**Decoded Value:** `00e29c08`

### C-like Declaration

```c
// Global Variable: PTR_ms_apProjectile_00950a98
// Address:  0x950a98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 9c e2 00 00 00 00 00
// Decoded value:   00e29c08

pointer PTR_ms_apProjectile_00950a98 = 00e29c08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x800094` | CProjectileInfo::RemoveAllProjectiles | CProjectileInfo | READ | No |
| `0x800154` | CProjectileInfo::RemoveIfThisIsAProjectile | CProjectileInfo | READ | No |
| `0x7fff24` | CProjectileInfo::IsProjectileInRange | CProjectileInfo | READ | No |
| `0x7ff31c` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7ff968` | CProjectileInfo::Update | CProjectileInfo | READ | No |
| `0x7fef14` | CProjectileInfo::RemoveDetonatorProjectiles | CProjectileInfo | READ | No |
| `0x7fe41c` | CProjectileInfo::Initialise | CProjectileInfo | READ | No |
| `0x7feae0` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe29c08` | — | — | — | DATA | No |
