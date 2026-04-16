# Global `PTR_vtable_00950860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950860` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `28 68 93 00 00 00 00 00`

**Decoded Value:** `00936828`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00950860
// Address:  0x950860
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 28 68 93 00 00 00 00 00
// Decoded value:   00936828

pointer PTR_vtable_00950860 = 00936828;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x707c48` | CTaskComplexDrivePointRoute::CreateNextSubTask | CTaskComplexDrivePointRoute | READ | No |
| `0x707d10` | CTaskComplexDrivePointRoute::CreateFirstSubTask | CTaskComplexDrivePointRoute | READ | No |
| `0x707570` | CTaskComplexDriveToPoint::CTaskComplexDriveToPoint | CTaskComplexDriveToPoint | READ | No |
| `0x70c2b0` | CTaskComplexDriveToPoint::Clone | CTaskComplexDriveToPoint | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x936828` | — | — | — | DATA | No |
