# Global `ms_keys`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb03f68` |
| **Type** | `uint32[560]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 2240 bytes |

## Comments

**EOL Comment:** shopping.h:146

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_keys
// Address:  0xb03f68
// Type:     uint32[560]
// Size:     2240 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.h:146


uint32[560] ms_keys;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94d770` | — | — | DATA | No |
| `0x53026c` | CShopping::SetPlayerHasBought | CShopping | READ | No |
| `0x530234` | CShopping::HasPlayerBought | CShopping | READ | No |
| `0x52f6e4` | CShopping::Buy | CShopping | READ | No |
| `0x52fa3c` | CShopping::Buy | CShopping | READ | No |
| `0x52f9a4` | CShopping::Buy | CShopping | READ | No |
| `0x52ed5c` | CShopping::LoadShop | CShopping | READ | No |
| `0x52e238` | CShopping::LoadStats | CShopping | WRITE | No |
| `0x52e054` | CShopping::Init | CShopping | PARAM | No |
| `0x52e200` | CShopping::LoadStats | CShopping | WRITE | No |
| `0x52e394` | CShopping::GetItemIndex | CShopping | READ | No |
