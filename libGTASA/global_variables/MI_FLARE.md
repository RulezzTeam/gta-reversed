# Global `MI_FLARE`

| Property | Value |
| -------- | ----- |
| **Address** | `0x986306` |
| **Type** | `UInt16` |
| **Section** | `.data` |
| **Base Type** | `word` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 2 bytes |

## Comments

**EOL Comment:** ModelIndices.cpp:208

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `ff ff`

**Decoded Value:** `0xffff`

### C-like Declaration

```c
// Global Variable: MI_FLARE
// Address:  0x986306
// Type:     UInt16
// Base type: word
// Size:     2 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ModelIndices.cpp:208

// Raw bytes (hex): ff ff
// Decoded value:   0xffff

word MI_FLARE = 0xffff;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94f268` | — | — | DATA | No |
| `0x5cc338` | CEntity::PreRender | CEntity | READ | No |
| `0x5ca9f8` | CEntity::HasPreRenderEffects | CEntity | READ | No |
| `0x653618` | MatchAllModelStrings | — | PARAM | No |
| `0x7fe750` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
| `0x7fec18` | CProjectileInfo::AddProjectile | CProjectileInfo | READ | No |
