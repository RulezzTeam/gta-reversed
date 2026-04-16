# Global `PTR_CreateTask_00947fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947fe0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b8 ac 68 00 00 00 00 00`

**Decoded Value:** `0068acb8`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_00947fe0
// Address:  0x947fe0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b8 ac 68 00 00 00 00 00
// Decoded value:   0068acb8

pointer PTR_CreateTask_00947fe0 = 0068acb8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32de64` | CTaskSimpleGunControl::CreateTask | CTaskSimpleGunControl | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x68acb8` | CTaskSimpleGunControl::CreateTask | — | — | DATA | No |
