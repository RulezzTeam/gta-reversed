# Global `PTR_vtable_0094b020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b020` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 cf 92 00 00 00 00 00`

**Decoded Value:** `0092cf38`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094b020
// Address:  0x94b020
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 cf 92 00 00 00 00 00
// Decoded value:   0092cf38

pointer PTR_vtable_0094b020 = 0092cf38;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x543600` | CEventBuildingCollision::CEventBuildingCollision | CEventBuildingCollision | READ | No |
| `0x543660` | CEventBuildingCollision::~CEventBuildingCollision | CEventBuildingCollision | READ | No |
| `0x54cc40` | CEventBuildingCollision::Clone | CEventBuildingCollision | READ | No |
| `0x54c30c` | CEventBuildingCollision::~CEventBuildingCollision | CEventBuildingCollision | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92cf38` | — | — | — | DATA | No |
