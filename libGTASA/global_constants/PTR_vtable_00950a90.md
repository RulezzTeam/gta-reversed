# Global `PTR_vtable_00950a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950a90` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 8e 93 00 00 00 00 00`

**Decoded Value:** `00938e70`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950a90
// Address:  0x950a90
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 8e 93 00 00 00 00 00
// Decoded value:   00938e70

pointer PTR_vtable_00950a90 = 00938e70;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72b038` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | READ | No |
| `0x731090` | CEventPassObject::Clone | CEventPassObject | READ | No |
| `0x731018` | CEventPassObject::~CEventPassObject | CEventPassObject | READ | No |
| `0x729104` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | READ | No |
| `0x730ed0` | CEventPassObject::~CEventPassObject | CEventPassObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x938e70` | — | — | — | DATA | No |
