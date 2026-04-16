# Global `PTR_vtable_0094eea8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94eea8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 8a 93 00 00 00 00 00`

**Decoded Value:** `00938ab0`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094eea8
// Address:  0x94eea8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 8a 93 00 00 00 00 00
// Decoded value:   00938ab0

pointer PTR_vtable_0094eea8 = 00938ab0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x72e270` | CTaskComplexSignalAtPed::CreateNextSubTask | CTaskComplexSignalAtPed | READ | No |
| `0x72df14` | CTaskSimpleDoHandSignal::CTaskSimpleDoHandSignal | CTaskSimpleDoHandSignal | READ | No |
| `0x72df7c` | CTaskSimpleDoHandSignal::Clone | CTaskSimpleDoHandSignal | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x938ab0` | — | — | — | DATA | No |
