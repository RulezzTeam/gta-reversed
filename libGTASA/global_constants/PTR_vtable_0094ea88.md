# Global `PTR_vtable_0094ea88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ea88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 50 93 00 00 00 00 00`

**Decoded Value:** `00935038`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094ea88
// Address:  0x94ea88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 50 93 00 00 00 00 00
// Decoded value:   00935038

pointer PTR_vtable_0094ea88 = 00935038;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6f4aa8` | CTaskComplexWaitForBus::CreateFirstSubTask | CTaskComplexWaitForBus | READ | No |
| `0x6f4bc0` | CTaskSimpleWaitForBus::CTaskSimpleWaitForBus | CTaskSimpleWaitForBus | READ | No |
| `0x6fc1e4` | CTaskSimpleWaitForBus::Clone | CTaskSimpleWaitForBus | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x935038` | — | — | — | DATA | No |
