# Global `PTR_vtable_0094b198`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b198` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 15 93 00 00 00 00 00`

**Decoded Value:** `00931530`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094b198
// Address:  0x94b198
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 15 93 00 00 00 00 00
// Decoded value:   00931530

pointer PTR_vtable_0094b198 = 00931530;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f2f5c` | CTaskComplexHitByGunResponse::CreateFirstSubTask | CTaskComplexHitByGunResponse | READ | No |
| `0x68c200` | CTaskSimpleHitByGunFromFront::Clone | CTaskSimpleHitByGunFromFront | READ | No |
| `0x6783c8` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x931530` | — | — | — | DATA | No |
