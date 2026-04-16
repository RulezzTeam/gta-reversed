# Global `ms_shopLoaded`

| Property | Value |
| -------- | ----- |
| **Address** | `0xb0531c` |
| **Type** | `char[24]` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 24 bytes |

## Comments

**EOL Comment:** shopping.h:140

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: ms_shopLoaded
// Address:  0xb0531c
// Type:     char[24]
// Size:     24 bytes
// Section:  .bss
// Initialized: No (BSS)
// Comment:  shopping.h:140


char[24] ms_shopLoaded;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c050` | — | — | DATA | No |
| `0x52eb38` | CShopping::LoadShop | CShopping | PARAM | No |
| `0x52eb48` | CShopping::LoadShop | CShopping | PARAM | No |
| `0x52e2e0` | CShopping::ShutdownForRestart | CShopping | WRITE | No |
| `0x52e358` | CShopping::RemoveLoadedShop | CShopping | WRITE | No |
| `0x4fcfc4` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | PARAM | No |
