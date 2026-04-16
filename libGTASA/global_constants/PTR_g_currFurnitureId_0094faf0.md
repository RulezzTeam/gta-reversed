# Global `PTR_g_currFurnitureId_0094faf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94faf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 a5 d2 00 00 00 00 00`

**Decoded Value:** `00d2a580`

### C-like Declaration

```c
// Global Variable: PTR_g_currFurnitureId_0094faf0
// Address:  0x94faf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 a5 d2 00 00 00 00 00
// Decoded value:   00d2a580

pointer PTR_g_currFurnitureId_0094faf0 = 00d2a580;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6627e8` | FurnitureSubGroup_c::AddFurniture | FurnitureSubGroup_c | READ | No |
| `0x661ef8` | FurnitureManager_c::Init | FurnitureManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd2a580` | — | — | — | DATA | No |
