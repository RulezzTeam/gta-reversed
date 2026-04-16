# Global `PTR_ms_apPedTypes_0094ea50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ea50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d8 dc d8 00 00 00 00 00`

**Decoded Value:** `00d8dcd8`

### C-like Declaration

```c
// Global Variable: PTR_ms_apPedTypes_0094ea50
// Address:  0x94ea50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d8 dc d8 00 00 00 00 00
// Decoded value:   00d8dcd8

pointer PTR_ms_apPedTypes_0094ea50 = 00d8dcd8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 13 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6809f4` | CPedType::Save | CPedType | READ | No |
| `0x6c0a54` | CPedType::SetPedTypeAsAcquaintance | CPedType | READ | No |
| `0x6c0a34` | CPedType::GetPedTypeAcquaintances | CPedType | READ | No |
| `0x6c0a18` | CPedType::GetPedTypeAcquaintances | CPedType | READ | No |
| `0x6c0b74` | CPedType::ClearPedTypeAcquaintances | CPedType | READ | No |
| `0x6c0b40` | CPedType::ClearPedTypeAsAcquaintance | CPedType | READ | No |
| `0x680b34` | CPedType::Load | CPedType | READ | No |
| `0x6c0700` | CPedType::LoadPedData | CPedType | READ | No |
| `0x6c063c` | CPedType::LoadPedData | CPedType | READ | No |
| `0x6c0578` | CPedType::LoadPedData | CPedType | READ | No |
| `0x6c02b0` | CPedType::Initialise | CPedType | READ | No |
| `0x6c04b4` | CPedType::LoadPedData | CPedType | READ | No |
| `0x6c0770` | CPedType::Shutdown | CPedType | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd8dcd8` | — | — | — | DATA | No |
