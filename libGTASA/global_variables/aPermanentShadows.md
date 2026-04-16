# Global `aPermanentShadows`

| Property | Value |
| -------- | ----- |
| **Address** | `0xdf6ab0` |
| **Type** | `CPermanentShadow[48]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 3072 bytes |

## Comments

**EOL Comment:** Shadows.h:193

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: aPermanentShadows
// Address:  0xdf6ab0
// Type:     CPermanentShadow[48]
// Size:     3072 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  Shadows.h:193


CPermanentShadow[48] aPermanentShadows;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x951fd8` | — | — | DATA | No |
| `0x7e2098` | CShadows::RemoveOilInArea | CShadows | READ | No |
| `0x7e2160` | CShadows::GunShotSetsOilOnFire | CShadows | READ | No |
| `0x7e1d80` | CShadows::UpdatePermanentShadows | CShadows | PARAM | No |
| `0x7e1ff4` | CShadows::UpdatePermanentShadows | CShadows | DATA | No |
| `0x7dd698` | CShadows::AddPermanentShadow | CShadows | DATA | No |
