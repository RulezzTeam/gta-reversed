# Global `PTR_SetNextScanTime_00946388`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946388` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc a1 73 00 00 00 00 00`

**Decoded Value:** `0073a1cc`

### C-like Declaration

```c
// Global Variable: PTR_SetNextScanTime_00946388
// Address:  0x946388
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc a1 73 00 00 00 00 00
// Decoded value:   0073a1cc

pointer PTR_SetNextScanTime_00946388 = 0073a1cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a5b4` | CTaskComplexWanderStandard::SetNextScanTime | CTaskComplexWanderStandard | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x73a1cc` | CTaskComplexWanderStandard::SetNextScanTime | — | — | DATA | No |
