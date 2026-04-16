# Global `PTR_FindNearestDoor_00944b58`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944b58` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e8 c1 4c 00 00 00 00 00`

**Decoded Value:** `004cc1e8`

### C-like Declaration

```c
// Global Variable: PTR_FindNearestDoor_00944b58
// Address:  0x944b58
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e8 c1 4c 00 00 00 00 00
// Decoded value:   004cc1e8

pointer PTR_FindNearestDoor_00944b58 = 004cc1e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327554` | CEntryExitManager::FindNearestDoor | CEntryExitManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4cc1e8` | CEntryExitManager::FindNearestDoor | — | — | DATA | No |
