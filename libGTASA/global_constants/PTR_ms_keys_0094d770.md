# Global `PTR_ms_keys_0094d770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d770` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 3f b0 00 00 00 00 00`

**Decoded Value:** `00b03f68`

### C-like Declaration

```c
// Global Variable: PTR_ms_keys_0094d770
// Address:  0x94d770
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 3f b0 00 00 00 00 00
// Decoded value:   00b03f68

pointer PTR_ms_keys_0094d770 = 00b03f68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x530264` | CShopping::SetPlayerHasBought | CShopping | READ | No |
| `0x53022c` | CShopping::HasPlayerBought | CShopping | READ | No |
| `0x52f6dc` | CShopping::Buy | CShopping | READ | No |
| `0x52ed38` | CShopping::LoadShop | CShopping | READ | No |
| `0x52e230` | CShopping::LoadStats | CShopping | READ | No |
| `0x52e054` | CShopping::Init | CShopping | READ | No |
| `0x52e1fc` | CShopping::LoadStats | CShopping | READ | No |
| `0x52e388` | CShopping::GetItemIndex | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb03f68` | — | — | — | DATA | No |
