# Global `PTR_~CTaskComplexFleePoint_009384b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9384b0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `c8 51 72 00 00 00 00 00`

**Decoded Value:** `007251c8`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexFleePoint_009384b0
// Address:  0x9384b0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): c8 51 72 00 00 00 00 00
// Decoded value:   007251c8

pointer PTR_~CTaskComplexFleePoint_009384b0 = 007251c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x727d18` | CTaskComplexFleePoint::Clone | CTaskComplexFleePoint | DATA | No |
| `0x725d08` | CTaskComplexFleeEntity::CreateSubTask | CTaskComplexFleeEntity | DATA | No |
| `0x725ed8` | CTaskComplexFleeEntity::CreateFirstSubTask | CTaskComplexFleeEntity | DATA | No |
| `0x72516c` | CTaskComplexFleePoint::CTaskComplexFleePoint | CTaskComplexFleePoint | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7251c8` | CTaskComplexFleePoint::~CTaskComplexFleePoint | — | — | DATA | No |
