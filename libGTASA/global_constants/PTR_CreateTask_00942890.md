# Global `PTR_CreateTask_00942890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942890` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 a9 68 00 00 00 00 00`

**Decoded Value:** `0068a9a0`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_00942890
// Address:  0x942890
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 a9 68 00 00 00 00 00
// Decoded value:   0068a9a0

pointer PTR_CreateTask_00942890 = 0068a9a0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x322fc4` | CTaskComplexDestroyCar::CreateTask | CTaskComplexDestroyCar | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x68a9a0` | CTaskComplexDestroyCar::CreateTask | — | — | DATA | No |
