# Global `PTR_ms_shopLoaded_0094c050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c050` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 53 b0 00 00 00 00 00`

**Decoded Value:** `00b0531c`

### C-like Declaration

```c
// Global Variable: PTR_ms_shopLoaded_0094c050
// Address:  0x94c050
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 53 b0 00 00 00 00 00
// Decoded value:   00b0531c

pointer PTR_ms_shopLoaded_0094c050 = 00b0531c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x52eb38` | CShopping::LoadShop | CShopping | READ | No |
| `0x52eb48` | CShopping::LoadShop | CShopping | READ | No |
| `0x52e2dc` | CShopping::ShutdownForRestart | CShopping | READ | No |
| `0x52e354` | CShopping::RemoveLoadedShop | CShopping | READ | No |
| `0x4fcfc4` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb0531c` | — | — | — | DATA | No |
