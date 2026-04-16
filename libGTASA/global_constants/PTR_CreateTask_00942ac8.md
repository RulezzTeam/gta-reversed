# Global `PTR_CreateTask_00942ac8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942ac8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 7e 68 00 00 00 00 00`

**Decoded Value:** `00687ecc`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_00942ac8
// Address:  0x942ac8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 7e 68 00 00 00 00 00
// Decoded value:   00687ecc

pointer PTR_CreateTask_00942ac8 = 00687ecc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323434` | CTaskComplexCarDriveMission::CreateTask | CTaskComplexCarDriveMission | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x687ecc` | CTaskComplexCarDriveMission::CreateTask | — | — | DATA | No |
