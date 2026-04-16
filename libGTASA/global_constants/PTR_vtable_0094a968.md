# Global `PTR_vtable_0094a968`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a968` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 84 93 00 00 00 00 00`

**Decoded Value:** `009384a0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094a968
// Address:  0x94a968
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 84 93 00 00 00 00 00
// Decoded value:   009384a0

pointer PTR_vtable_0094a968 = 009384a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x727d0c` | CTaskComplexFleePoint::Clone | CTaskComplexFleePoint | READ | No |
| `0x725cfc` | CTaskComplexFleeEntity::CreateSubTask | CTaskComplexFleeEntity | READ | No |
| `0x725ecc` | CTaskComplexFleeEntity::CreateFirstSubTask | CTaskComplexFleeEntity | READ | No |
| `0x725160` | CTaskComplexFleePoint::CTaskComplexFleePoint | CTaskComplexFleePoint | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9384a0` | — | — | — | DATA | No |
