# Global `PTR_GetNearestFreeAccident_00941910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941910` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 ec 59 00 00 00 00 00`

**Decoded Value:** `0059ecf0`

### C-like Declaration

```c
// Global Variable: PTR_GetNearestFreeAccident_00941910
// Address:  0x941910
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 ec 59 00 00 00 00 00
// Decoded value:   0059ecf0

pointer PTR_GetNearestFreeAccident_00941910 = 0059ecf0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3210c4` | CAccidentManager::GetNearestFreeAccident | CAccidentManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59ecf0` | CAccidentManager::GetNearestFreeAccident | — | — | DATA | No |
