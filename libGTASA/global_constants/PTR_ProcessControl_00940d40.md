# Global `PTR_ProcessControl_00940d40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940d40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 87 69 00 00 00 00 00`

**Decoded Value:** `00698730`

### C-like Declaration

```c
// Global Variable: PTR_ProcessControl_00940d40
// Address:  0x940d40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 87 69 00 00 00 00 00
// Decoded value:   00698730

pointer PTR_ProcessControl_00940d40 = 00698730;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f924` | CPed::ProcessControl | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x698730` | CPed::ProcessControl | — | — | DATA | No |
