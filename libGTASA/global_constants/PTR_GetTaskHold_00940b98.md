# Global `PTR_GetTaskHold_00940b98`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940b98` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 cc 6b 00 00 00 00 00`

**Decoded Value:** `006bcc40`

### C-like Declaration

```c
// Global Variable: PTR_GetTaskHold_00940b98
// Address:  0x940b98
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 cc 6b 00 00 00 00 00
// Decoded value:   006bcc40

pointer PTR_GetTaskHold_00940b98 = 006bcc40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f5d4` | CPedIntelligence::GetTaskHold | CPedIntelligence | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6bcc40` | CPedIntelligence::GetTaskHold | — | — | DATA | No |
