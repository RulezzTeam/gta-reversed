# Global `PTR_~CTaskSimpleBeHit_00933bb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x933bb0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `64 26 6e 00 00 00 00 00`

**Decoded Value:** `006e2664`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleBeHit_00933bb0
// Address:  0x933bb0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 64 26 6e 00 00 00 00 00
// Decoded value:   006e2664

pointer PTR_~CTaskSimpleBeHit_00933bb0 = 006e2664;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6e2ccc` | CTaskComplexReactToAttack::CreateSubTask | CTaskComplexReactToAttack | DATA | No |
| `0x6e2d40` | CTaskComplexReactToAttack::CreateSubTask | CTaskComplexReactToAttack | DATA | No |
| `0x6e2618` | CTaskSimpleBeHit::CTaskSimpleBeHit | CTaskSimpleBeHit | DATA | No |
| `0x6e2684` | CTaskSimpleBeHit::~CTaskSimpleBeHit | CTaskSimpleBeHit | DATA | No |
| `0x6e26e8` | CTaskSimpleBeHit::~CTaskSimpleBeHit | CTaskSimpleBeHit | DATA | No |
| `0x6ee818` | CTaskSimpleBeHit::Clone | CTaskSimpleBeHit | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6e2664` | CTaskSimpleBeHit::~CTaskSimpleBeHit | — | — | DATA | No |
