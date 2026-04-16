# Global `aPedTypeNames`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98c2b8` |
| **Type** | `char *[32]` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 256 bytes |

## Comments

**EOL Comment:** PedType.cpp:24

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `7c d9 85 00 00 00 00 00 84 d9 85 00 00 00 00 00 8c d9 85 00 00 00 00 00 9b d9 85 00 00 00 00 00 a9 d9 85 00 00 00 00 00 b1 d9 85 00 00 00 00 00 dc e7 81 00 00 00 00 00 bb d9 85 00 00 00 00 00 c1 d9 85 00 00 00 00 00 c7 d9 85 00 00 00 00 00 cd d9 85 00 00 00 00 00 d3 d9 85 00 00 00 00 00 d9 d9 85 00 00 00 00 00 df d9 85 00 00 00 00 00 e5 d9 85 00 00 00 00 00 eb d9 85 00 00 00 00 00 f1 d9 85 00 00 00 00 00 f8 d9 85 00 00 00 00 00 ff d9 85 00 00 00 00 00 05 da 85 00 00 00 00 00 0d da 85 00 00 00 00 00 16 da 85 00 00 00 00 00 1a da 85 00 00 00 00 00 25 da 85 00 00 00 00 00 2d da 85 00 00 00 00 00 36 da 85 00 00 00 00 00 3f da 85 00 00 00 00 00 48 da 85 00 00 00 00 00 51 da 85 00 00 00 00 00 5a da 85 00 00 00 00 00 63 da 85 00 00 00 00 00 6c da 85 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: aPedTypeNames
// Address:  0x98c2b8
// Type:     char *[32]
// Size:     256 bytes
// Section:  .data
// Initialized: Yes
// Comment:  PedType.cpp:24

// Raw bytes (hex): 7c d9 85 00 00 00 00 00 84 d9 85 00 00 00 00 00 8c d9 85 00 00 00 00 00 9b d9 85 00 00 00 00 00 a9 d9 85 00 00 00 00 00 b1 d9 85 00 00 00 00 00 dc e7 81 00 00 00 00 00 bb d9 85 00 00 00 00 00 c1 d9 85 00 00 00 00 00 c7 d9 85 00 00 00 00 00 cd d9 85 00 00 00 00 00 d3 d9 85 00 00 00 00 00 d9 d9 85 00 00 00 00 00 df d9 85 00 00 00 00 00 e5 d9 85 00 00 00 00 00 eb d9 85 00 00 00 00 00 f1 d9 85 00 00 00 00 00 f8 d9 85 00 00 00 00 00 ff d9 85 00 00 00 00 00 05 da 85 00 00 00 00 00 0d da 85 00 00 00 00 00 16 da 85 00 00 00 00 00 1a da 85 00 00 00 00 00 25 da 85 00 00 00 00 00 2d da 85 00 00 00 00 00 36 da 85 00 00 00 00 00 3f da 85 00 00 00 00 00 48 da 85 00 00 00 00 00 51 da 85 00 00 00 00 00 5a da 85 00 00 00 00 00 63 da 85 00 00 00 00 00 6c da 85 00 00 00 00 00

char *[32] aPedTypeNames = 0x7cd9850000000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b800` | — | — | DATA | No |
| `0x6c03c0` | CPedType::LoadPedData | CPedType | READ | No |
| `0x6c06dc` | CPedType::LoadPedData | CPedType | READ | No |
| `0x6c0618` | CPedType::LoadPedData | CPedType | READ | No |
| `0x6c0554` | CPedType::LoadPedData | CPedType | READ | No |
| `0x6c0490` | CPedType::LoadPedData | CPedType | READ | No |
| `0x6c07b0` | CPedType::FindPedType | CPedType | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x85d97c` | — | — | — | DATA | No |
