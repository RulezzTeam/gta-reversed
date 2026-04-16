# Global `PTR_CreateTask_0093e660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e660` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 6e 68 00 00 00 00 00`

**Decoded Value:** `00686e60`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_0093e660
// Address:  0x93e660
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 6e 68 00 00 00 00 00
// Decoded value:   00686e60

pointer PTR_CreateTask_0093e660 = 00686e60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ab64` | CTaskComplexEnterCarAsPassenger::CreateTask | CTaskComplexEnterCarAsPassenger | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x686e60` | CTaskComplexEnterCarAsPassenger::CreateTask | — | — | DATA | No |
