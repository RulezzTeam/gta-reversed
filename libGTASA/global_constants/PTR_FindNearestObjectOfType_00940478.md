# Global `PTR_FindNearestObjectOfType_00940478`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940478` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 ee 60 00 00 00 00 00`

**Decoded Value:** `0060ee78`

### C-like Declaration

```c
// Global Variable: PTR_FindNearestObjectOfType_00940478
// Address:  0x940478
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 ee 60 00 00 00 00 00
// Decoded value:   0060ee78

pointer PTR_FindNearestObjectOfType_00940478 = 0060ee78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e794` | CWorld::FindNearestObjectOfType | CWorld | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x60ee78` | CWorld::FindNearestObjectOfType | — | — | DATA | No |
