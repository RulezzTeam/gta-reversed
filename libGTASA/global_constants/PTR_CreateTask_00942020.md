# Global `PTR_CreateTask_00942020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942020` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 51 68 00 00 00 00 00`

**Decoded Value:** `006851ec`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_00942020
// Address:  0x942020
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 51 68 00 00 00 00 00
// Decoded value:   006851ec

pointer PTR_CreateTask_00942020 = 006851ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x321ee4` | CTaskComplexBeInGroup::CreateTask | CTaskComplexBeInGroup | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6851ec` | CTaskComplexBeInGroup::CreateTask | — | — | DATA | No |
