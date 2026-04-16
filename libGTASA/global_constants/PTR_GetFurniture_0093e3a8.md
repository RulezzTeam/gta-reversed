# Global `PTR_GetFurniture_0093e3a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e3a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `58 ac 62 00 00 00 00 00`

**Decoded Value:** `0062ac58`

### C-like Declaration

```c
// Global Variable: PTR_GetFurniture_0093e3a8
// Address:  0x93e3a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 58 ac 62 00 00 00 00 00
// Decoded value:   0062ac58

pointer PTR_GetFurniture_0093e3a8 = 0062ac58;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31a5f4` | FurnitureManager_c::GetFurniture | FurnitureManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x62ac58` | FurnitureManager_c::GetFurniture | — | — | DATA | No |
