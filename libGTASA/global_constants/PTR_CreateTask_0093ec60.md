# Global `PTR_CreateTask_0093ec60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93ec60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 58 68 00 00 00 00 00`

**Decoded Value:** `00685848`

### C-like Declaration

```c
// Global Variable: PTR_CreateTask_0093ec60
// Address:  0x93ec60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 58 68 00 00 00 00 00
// Decoded value:   00685848

pointer PTR_CreateTask_0093ec60 = 00685848;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31b764` | CTaskComplexFallToDeath::CreateTask | CTaskComplexFallToDeath | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x685848` | CTaskComplexFallToDeath::CreateTask | — | — | DATA | No |
