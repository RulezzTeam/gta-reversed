# Global `PTR_GetRandomId_00947768`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947768` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 ac 62 00 00 00 00 00`

**Decoded Value:** `0062ac90`

### C-like Declaration

```c
// Global Variable: PTR_GetRandomId_00947768
// Address:  0x947768
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 ac 62 00 00 00 00 00
// Decoded value:   0062ac90

pointer PTR_GetRandomId_00947768 = 0062ac90;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cd74` | FurnitureManager_c::GetRandomId | FurnitureManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x62ac90` | FurnitureManager_c::GetRandomId | — | — | DATA | No |
