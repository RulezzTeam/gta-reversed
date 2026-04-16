# Global `ms_numItemsInShop`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb05334` |
| **Type** | `int32` |
| **Section** | `.bss` |
| **Base Type** | `sdword` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** shopping.h:141

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_numItemsInShop
// Address:  0xb05334
// Type:     int32
// Base type: sdword
// Size:     4 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.h:141


sdword ms_numItemsInShop;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950e88` | — | — | DATA | No |
| `0x4fb590` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x52eb6c` | CShopping::LoadShop | CShopping | WRITE | No |
| `0x52ece4` | CShopping::LoadShop | CShopping | READ | No |
| `0x52ecf0` | CShopping::LoadShop | CShopping | WRITE | No |
| `0x52ed88` | CShopping::LoadShop | CShopping | WRITE | No |
| `0x52e744` | CShopping::LoadPrices | CShopping | WRITE | No |
