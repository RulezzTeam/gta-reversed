# Global `PTR_vtable_00950300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950300` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 55 93 00 00 00 00 00`

**Decoded Value:** `00935520`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950300
// Address:  0x950300
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 55 93 00 00 00 00 00
// Decoded value:   00935520

pointer PTR_vtable_00950300 = 00935520;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f7a8c` | CTaskSimpleIKPointArm::~CTaskSimpleIKPointArm | CTaskSimpleIKPointArm | READ | No |
| `0x6f70fc` | CTaskSimpleIKChain::~CTaskSimpleIKChain | CTaskSimpleIKChain | READ | No |
| `0x6f7150` | CTaskSimpleIKChain::~CTaskSimpleIKChain | CTaskSimpleIKChain | READ | No |
| `0x6f7200` | CTaskSimpleIKChain::Clone | CTaskSimpleIKChain | READ | No |
| `0x6f7660` | CTaskSimpleIKLookAt::~CTaskSimpleIKLookAt | CTaskSimpleIKLookAt | READ | No |
| `0x6f7064` | CTaskSimpleIKChain::CTaskSimpleIKChain | CTaskSimpleIKChain | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x935520` | — | — | — | DATA | No |
