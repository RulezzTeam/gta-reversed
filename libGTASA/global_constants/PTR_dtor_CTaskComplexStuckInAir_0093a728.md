# Global `PTR_~CTaskComplexStuckInAir_0093a728`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93a728` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `04 c4 74 00 00 00 00 00`

**Decoded Value:** `0074c404`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexStuckInAir_0093a728
// Address:  0x93a728
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 04 c4 74 00 00 00 00 00
// Decoded value:   0074c404

pointer PTR_~CTaskComplexStuckInAir_0093a728 = 0074c404;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x74de80` | CTaskComplexStuckInAir::Clone | CTaskComplexStuckInAir | DATA | No |
| `0x74c3f4` | CTaskComplexStuckInAir::CTaskComplexStuckInAir | CTaskComplexStuckInAir | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x74c404` | CTaskComplexStuckInAir::~CTaskComplexStuckInAir | — | — | DATA | No |
