# Global `PTR_~CEventPassObject_00938e80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x938e80` |
| **Type** | `undefined *` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `c0 0e 73 00 00 00 00 00`

**Decoded Value:** `00730ec0`

### C-like Declaration

```c
// Global Variable: PTR_~CEventPassObject_00938e80
// Address:  0x938e80
// Type:     undefined *
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): c0 0e 73 00 00 00 00 00
// Decoded value:   00730ec0

undefined * PTR_~CEventPassObject_00938e80 = 00730ec0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72b04c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | DATA | No |
| `0x72b0b4` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | DATA | No |
| `0x73109c` | CEventPassObject::Clone | CEventPassObject | DATA | No |
| `0x731028` | CEventPassObject::~CEventPassObject | CEventPassObject | DATA | No |
| `0x729118` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | DATA | No |
| `0x729180` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | DATA | No |
| `0x730ee0` | CEventPassObject::~CEventPassObject | CEventPassObject | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x730ec0` | CEventPassObject::~CEventPassObject | — | — | DATA | No |
