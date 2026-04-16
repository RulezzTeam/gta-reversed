# Global `PTR_AddEntityToList_00940ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940ad0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac fa 4e 00 00 00 00 00`

**Decoded Value:** `004efaac`

### C-like Declaration

```c
// Global Variable: PTR_AddEntityToList_00940ad0
// Address:  0x940ad0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac fa 4e 00 00 00 00 00
// Decoded value:   004efaac

pointer PTR_AddEntityToList_00940ad0 = 004efaac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f444` | CMissionCleanup::AddEntityToList | CMissionCleanup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4efaac` | CMissionCleanup::AddEntityToList | — | — | DATA | No |
