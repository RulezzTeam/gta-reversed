# Global `PTR_ms_shopContents_00950278`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950278` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 53 b0 00 00 00 00 00`

**Decoded Value:** `00b05338`

### C-like Declaration

```c
// Global Variable: PTR_ms_shopContents_00950278
// Address:  0x950278
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 53 b0 00 00 00 00 00
// Decoded value:   00b05338

pointer PTR_ms_shopContents_00950278 = 00b05338;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4fb5b4` | CRunningScript::ProcessCommands1800To1899 | CRunningScript | READ | No |
| `0x52ebc4` | CShopping::LoadShop | CShopping | READ | No |
| `0x52ed40` | CShopping::LoadShop | CShopping | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xb05338` | — | — | — | DATA | No |
