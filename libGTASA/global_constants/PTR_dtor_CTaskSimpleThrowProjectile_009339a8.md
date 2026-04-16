# Global `PTR_~CTaskSimpleThrowProjectile_009339a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9339a8` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `d0 0e 6e 00 00 00 00 00`

**Decoded Value:** `006e0ed0`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskSimpleThrowProjectile_009339a8
// Address:  0x9339a8
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): d0 0e 6e 00 00 00 00 00
// Decoded value:   006e0ed0

pointer PTR_~CTaskSimpleThrowProjectile_009339a8 = 006e0ed0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6e1750` | CTaskSimpleThrowControl::ProcessPed | CTaskSimpleThrowControl | DATA | No |
| `0x6e0e90` | CTaskSimpleThrowProjectile::CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | DATA | No |
| `0x6e0ef0` | CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | DATA | No |
| `0x6e0f4c` | CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile | CTaskSimpleThrowProjectile | DATA | No |
| `0x6ee470` | CTaskSimpleThrowProjectile::Clone | CTaskSimpleThrowProjectile | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6e0ed0` | CTaskSimpleThrowProjectile::~CTaskSimpleThrowProjectile | — | — | DATA | No |
