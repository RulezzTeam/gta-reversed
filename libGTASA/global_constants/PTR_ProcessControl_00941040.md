# Global `PTR_ProcessControl_00941040`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941040` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 45 77 00 00 00 00 00`

**Decoded Value:** `0077459c`

### C-like Declaration

```c
// Global Variable: PTR_ProcessControl_00941040
// Address:  0x941040
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 45 77 00 00 00 00 00
// Decoded value:   0077459c

pointer PTR_ProcessControl_00941040 = 0077459c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31ff24` | CAutomobile::ProcessControl | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x77459c` | CAutomobile::ProcessControl | — | — | DATA | No |
