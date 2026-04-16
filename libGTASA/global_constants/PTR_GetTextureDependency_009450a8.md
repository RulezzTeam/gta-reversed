# Global `PTR_GetTextureDependency_009450a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9450a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 0a 64 00 00 00 00 00`

**Decoded Value:** `00640a68`

### C-like Declaration

```c
// Global Variable: PTR_GetTextureDependency_009450a8
// Address:  0x9450a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 0a 64 00 00 00 00 00
// Decoded value:   00640a68

pointer PTR_GetTextureDependency_009450a8 = 00640a68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327ff4` | CClothes::GetTextureDependency | CClothes | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x640a68` | CClothes::GetTextureDependency | — | — | DATA | No |
