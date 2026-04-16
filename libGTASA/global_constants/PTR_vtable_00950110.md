# Global `PTR_vtable_00950110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950110` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 42 93 00 00 00 00 00`

**Decoded Value:** `00934200`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950110
// Address:  0x950110
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 42 93 00 00 00 00 00
// Decoded value:   00934200

pointer PTR_vtable_00950110 = 00934200;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6ef50c` | CTaskComplexKillPedFromBoat::Clone | CTaskComplexKillPedFromBoat | READ | No |
| `0x6ed0d8` | CTaskComplexKillPedFromBoat::CTaskComplexKillPedFromBoat | CTaskComplexKillPedFromBoat | READ | No |
| `0x6ed15c` | CTaskComplexKillPedFromBoat::~CTaskComplexKillPedFromBoat | CTaskComplexKillPedFromBoat | READ | No |
| `0x6ed11c` | CTaskComplexKillPedFromBoat::~CTaskComplexKillPedFromBoat | CTaskComplexKillPedFromBoat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x934200` | — | — | — | DATA | No |
