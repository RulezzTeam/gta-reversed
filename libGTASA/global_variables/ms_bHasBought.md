# Global `ms_bHasBought`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb050e8` |
| **Type** | `bool[560]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 560 bytes |

## Comments

**EOL Comment:** shopping.h:148

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_bHasBought
// Address:  0xb050e8
// Type:     bool[560]
// Size:     560 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.h:148


bool[560] ms_bHasBought;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94e7b8` | — | — | DATA | No |
| `0x680f0c` | CShopping::Save | CShopping | PARAM | No |
| `0x680f98` | CShopping::Load | CShopping | PARAM | No |
| `0x530294` | CShopping::SetPlayerHasBought | CShopping | DATA | No |
| `0x530258` | CShopping::HasPlayerBought | CShopping | DATA | No |
| `0x52ed78` | CShopping::LoadShop | CShopping | READ | No |
| `0x52e248` | CShopping::LoadStats | CShopping | WRITE | No |
| `0x52e040` | CShopping::Init | CShopping | PARAM | No |
| `0x52e1e8` | CShopping::LoadStats | CShopping | WRITE | No |
| `0x52e20c` | CShopping::LoadStats | CShopping | WRITE | No |
| `0x52e318` | CShopping::ShutdownForRestart | CShopping | PARAM | No |
