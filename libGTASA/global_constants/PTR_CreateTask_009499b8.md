# Global `PTR_CreateTask_009499b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9499b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 4d 68 00 00 00 00 00`

**Decoded Value:** `00684df4`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_009499b8
// Address:  0x9499b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 4d 68 00 00 00 00 00
// Decoded value:   00684df4

pointer PTR_CreateTask_009499b8 = 00684df4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331214` | CTaskSimpleSitIdle::CreateTask | CTaskSimpleSitIdle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x684df4` | CTaskSimpleSitIdle::CreateTask | — | — | DATA | No |
