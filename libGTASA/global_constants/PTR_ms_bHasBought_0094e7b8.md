# Global `PTR_ms_bHasBought_0094e7b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e7b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 50 b0 00 00 00 00 00`

**Decoded Value:** `00b050e8`

### C-like Declaration

```c
// Global Variable: PTR_ms_bHasBought_0094e7b8
// Address:  0x94e7b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 50 b0 00 00 00 00 00
// Decoded value:   00b050e8

pointer PTR_ms_bHasBought_0094e7b8 = 00b050e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 11 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x680f0c` | CShopping::Save | CShopping | READ | No |
| `0x680f98` | CShopping::Load | CShopping | READ | No |
| `0x53028c` | CShopping::SetPlayerHasBought | CShopping | READ | No |
| `0x530254` | CShopping::HasPlayerBought | CShopping | READ | No |
| `0x52f880` | CShopping::Buy | CShopping | READ | No |
| `0x52ed3c` | CShopping::LoadShop | CShopping | READ | No |
| `0x52e240` | CShopping::LoadStats | CShopping | READ | No |
| `0x52e040` | CShopping::Init | CShopping | READ | No |
| `0x52e1e4` | CShopping::LoadStats | CShopping | READ | No |
| `0x52e208` | CShopping::LoadStats | CShopping | READ | No |
| `0x52e318` | CShopping::ShutdownForRestart | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb050e8` | — | — | — | DATA | No |
