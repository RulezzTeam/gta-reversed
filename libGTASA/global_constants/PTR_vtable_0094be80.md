# Global `PTR_vtable_0094be80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94be80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 8c 93 00 00 00 00 00`

**Decoded Value:** `00938c70`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094be80
// Address:  0x94be80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 8c 93 00 00 00 00 00
// Decoded value:   00938c70

pointer PTR_vtable_0094be80 = 00938c70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72b084` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | READ | No |
| `0x731380` | CTaskComplexPassObject::Clone | CTaskComplexPassObject | READ | No |
| `0x729150` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |
| `0x72f214` | CTaskComplexPassObject::CTaskComplexPassObject | CTaskComplexPassObject | READ | No |
| `0x72f26c` | CTaskComplexPassObject::~CTaskComplexPassObject | CTaskComplexPassObject | READ | No |
| `0x72f2ac` | CTaskComplexPassObject::~CTaskComplexPassObject | CTaskComplexPassObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x938c70` | — | — | — | DATA | No |
