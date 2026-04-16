# Global `PTR_vtable_00951338`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951338` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 16 93 00 00 00 00 00`

**Decoded Value:** `00931610`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951338
// Address:  0x951338
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 16 93 00 00 00 00 00
// Decoded value:   00931610

pointer PTR_vtable_00951338 = 00931610;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f300c` | CTaskComplexHitByGunResponse::CreateFirstSubTask | CTaskComplexHitByGunResponse | READ | No |
| `0x68c558` | CTaskSimpleHitByGunFromRight::Clone | CTaskSimpleHitByGunFromRight | READ | No |
| `0x678438` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x931610` | — | — | — | DATA | No |
