# Global `PTR_vtable_0094f7d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f7d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 6b 93 00 00 00 00 00`

**Decoded Value:** `00936b78`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094f7d8
// Address:  0x94f7d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 6b 93 00 00 00 00 00
// Decoded value:   00936b78

pointer PTR_vtable_0094f7d8 = 00936b78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x709c94` | CEventLeaderQuitEnteringCarAsDriver::Clone | CEventLeaderQuitEnteringCarAsDriver | READ | No |
| `0x6ffcd4` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | READ | No |
| `0x6ffea8` | CTaskComplexEnterCar::ControlSubTask | CTaskComplexEnterCar | READ | No |
| `0x7000cc` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | READ | No |
| `0x7003dc` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | READ | No |
| `0x6ff398` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | READ | No |
| `0x6fe4f8` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x936b78` | — | — | — | DATA | No |
