# Global `PTR_~CTaskComplexJump_0093a5e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93a5e0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `a4 76 74 00 00 00 00 00`

**Decoded Value:** `007476a4`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexJump_0093a5e0
// Address:  0x93a5e0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): a4 76 74 00 00 00 00 00
// Decoded value:   007476a4

pointer PTR_~CTaskComplexJump_0093a5e0 = 007476a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x747694` | CTaskComplexJump::CTaskComplexJump | CTaskComplexJump | DATA | No |
| `0x74d77c` | CTaskComplexJump::Clone | CTaskComplexJump | DATA | No |
| `0x74c5a4` | CTaskComplexStuckInAir::CreateSubTask | CTaskComplexStuckInAir | DATA | No |
| `0x74c888` | CTaskComplexStuckInAir::ControlSubTask | CTaskComplexStuckInAir | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7476a4` | CTaskComplexJump::~CTaskComplexJump | — | — | DATA | No |
