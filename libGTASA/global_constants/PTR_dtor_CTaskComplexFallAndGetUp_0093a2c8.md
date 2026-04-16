# Global `PTR_~CTaskComplexFallAndGetUp_0093a2c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93a2c8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `8c 47 74 00 00 00 00 00`

**Decoded Value:** `0074478c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexFallAndGetUp_0093a2c8
// Address:  0x93a2c8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 8c 47 74 00 00 00 00 00
// Decoded value:   0074478c

pointer PTR_~CTaskComplexFallAndGetUp_0093a2c8 = 0074478c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x74cd5c` | CTaskComplexFallAndGetUp::Clone | CTaskComplexFallAndGetUp | DATA | No |
| `0x74c494` | CTaskComplexStuckInAir::CreateSubTask | CTaskComplexStuckInAir | DATA | No |
| `0x744720` | CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp | CTaskComplexFallAndGetUp | DATA | No |
| `0x744768` | CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp | CTaskComplexFallAndGetUp | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x74478c` | CTaskComplexFallAndGetUp::~CTaskComplexFallAndGetUp | — | — | DATA | No |
