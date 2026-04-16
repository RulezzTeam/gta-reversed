# Global `ms_shopContents`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb05338` |
| **Type** | `uint32[300]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1200 bytes |

## Comments

**EOL Comment:** shopping.h:142

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_shopContents
// Address:  0xb05338
// Type:     uint32[300]
// Size:     1200 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.h:142


uint32[300] ms_shopContents;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x950278` | — | — | DATA | No |
| `0x4fb5b8` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | DATA | No |
| `0x52ece8` | CShopping::LoadShop | CShopping | WRITE | No |
| `0x52ed80` | CShopping::LoadShop | CShopping | WRITE | No |
