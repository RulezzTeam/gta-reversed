# Global `PTR_GetHandlingId_00945780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945780` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 33 79 00 00 00 00 00`

**Decoded Value:** `00793378`

### C-like Declaration

```c
// Global Variable: PTR_GetHandlingId_00945780
// Address:  0x945780
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 33 79 00 00 00 00 00
// Decoded value:   00793378

pointer PTR_GetHandlingId_00945780 = 00793378;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328da4` | cHandlingDataMgr::GetHandlingId | cHandlingDataMgr | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x793378` | cHandlingDataMgr::GetHandlingId | — | — | DATA | No |
