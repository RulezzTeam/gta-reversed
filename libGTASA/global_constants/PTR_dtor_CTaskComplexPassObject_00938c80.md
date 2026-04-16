# Global `PTR_~CTaskComplexPassObject_00938c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x938c80` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `5c f2 72 00 00 00 00 00`

**Decoded Value:** `0072f25c`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexPassObject_00938c80
// Address:  0x938c80
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 5c f2 72 00 00 00 00 00
// Decoded value:   0072f25c

pointer PTR_~CTaskComplexPassObject_00938c80 = 0072f25c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72b09c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | DATA | No |
| `0x731394` | CTaskComplexPassObject::Clone | CTaskComplexPassObject | DATA | No |
| `0x729168` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | DATA | No |
| `0x72f228` | CTaskComplexPassObject::CTaskComplexPassObject | CTaskComplexPassObject | DATA | No |
| `0x72f27c` | CTaskComplexPassObject::~CTaskComplexPassObject | CTaskComplexPassObject | DATA | No |
| `0x72f2bc` | CTaskComplexPassObject::~CTaskComplexPassObject | CTaskComplexPassObject | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x72f25c` | CTaskComplexPassObject::~CTaskComplexPassObject | — | — | DATA | No |
