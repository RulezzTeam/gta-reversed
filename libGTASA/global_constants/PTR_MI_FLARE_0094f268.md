# Global `PTR_MI_FLARE_0094f268`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f268` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `06 63 98 00 00 00 00 00`

**Decoded Value:** `00986306`

### C-like Declaration

```c
// Global Variable: PTR_MI_FLARE_0094f268
// Address:  0x94f268
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 06 63 98 00 00 00 00 00
// Decoded value:   00986306

pointer PTR_MI_FLARE_0094f268 = 00986306;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5cc334` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca9f4` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x653618` | MatchAllModelStrings | — | READ | No |
| `0x7fe748` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x7fec10` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x986306` | — | — | — | DATA | No |
