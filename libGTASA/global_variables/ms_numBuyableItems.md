# Global `ms_numBuyableItems`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb022a4` |
| **Type** | `uint32` |
| **Section** | `.bss` |
| **Base Type** | `dword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** shopping.h:145

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numBuyableItems
// Address:  0xb022a4
// Type:     uint32
// Base type: dword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.h:145


dword ms_numBuyableItems;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9500d8` | — | — | DATA | No |
| `0x680ef0` | CShopping::Save | CShopping | READ | No |
| `0x680f08` | CShopping::Save | CShopping | READ | No |
| `0x680f88` | CShopping::Load | CShopping | PARAM | No |
| `0x680f94` | CShopping::Load | CShopping | READ | No |
| `0x52e0bc` | CShopping::LoadStats | CShopping | WRITE | No |
| `0x52e22c` | CShopping::LoadStats | CShopping | READ | No |
| `0x52e034` | CShopping::Init | CShopping | WRITE | No |
| `0x52e128` | CShopping::LoadStats | CShopping | READ | No |
| `0x52e164` | CShopping::LoadStats | CShopping | WRITE | No |
| `0x52e1e0` | CShopping::LoadStats | CShopping | READ | No |
| `0x52e1f8` | CShopping::LoadStats | CShopping | READ | No |
