# Global `PTR_GetPositionRelativeToOutsideWorld_00942280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942280` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e4 c0 4c 00 00 00 00 00`

**Decoded Value:** `004cc0e4`

### C-like Declaration

```c
// Global Variable: PTR_GetPositionRelativeToOutsideWorld_00942280
// Address:  0x942280
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e4 c0 4c 00 00 00 00 00
// Decoded value:   004cc0e4

pointer PTR_GetPositionRelativeToOutsideWorld_00942280 = 004cc0e4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3223a4` | CEntryExitManager::GetPositionRelativeToOutsideWorld | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4cc0e4` | CEntryExitManager::GetPositionRelativeToOutsideWorld | — | — | DATA | No |
