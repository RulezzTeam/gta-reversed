# Global `PTR_~CTaskComplexEnterCarAsPassengerTimed_00936170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x936170` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `e8 11 70 00 00 00 00 00`

**Decoded Value:** `007011e8`

### C-like Declaration

```c
// Global Variable: PTR_~CTaskComplexEnterCarAsPassengerTimed_00936170
// Address:  0x936170
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): e8 11 70 00 00 00 00 00
// Decoded value:   007011e8

pointer PTR_~CTaskComplexEnterCarAsPassengerTimed_00936170 = 007011e8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x70a83c` | CTaskComplexEnterCarAsPassengerTimed::Clone | CTaskComplexEnterCarAsPassengerTimed | DATA | No |
| `0x70119c` | CTaskComplexEnterCarAsPassengerTimed::CTaskComplexEnterCarAsPassengerTimed | CTaskComplexEnterCarAsPassengerTimed | DATA | No |
| `0x701208` | CTaskComplexEnterCarAsPassengerTimed::~CTaskComplexEnterCarAsPassengerTimed | CTaskComplexEnterCarAsPassengerTimed | DATA | No |
| `0x701248` | CTaskComplexEnterCarAsPassengerTimed::~CTaskComplexEnterCarAsPassengerTimed | CTaskComplexEnterCarAsPassengerTimed | DATA | No |
| `0x7018ac` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | DATA | No |
| `0x701a24` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7011e8` | CTaskComplexEnterCarAsPassengerTimed::~CTaskComplexEnterCarAsPassengerTimed | — | — | DATA | No |
