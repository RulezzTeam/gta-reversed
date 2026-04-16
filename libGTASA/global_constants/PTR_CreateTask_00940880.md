# Global `PTR_CreateTask_00940880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940880` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `94 5a 68 00 00 00 00 00`

**Decoded Value:** `00685a94`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_00940880
// Address:  0x940880
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 94 5a 68 00 00 00 00 00
// Decoded value:   00685a94

pointer PTR_CreateTask_00940880 = 00685a94;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31efa4` | CTaskSimpleFacial::CreateTask | CTaskSimpleFacial | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x685a94` | CTaskSimpleFacial::CreateTask | — | — | DATA | No |
