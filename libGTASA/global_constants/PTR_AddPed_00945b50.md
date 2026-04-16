# Global `PTR_AddPed_00945b50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945b50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 eb 6c 00 00 00 00 00`

**Decoded Value:** `006ceb40`

### C-like Declaration

```c
// Global Variable: PTR_AddPed_00945b50
// Address:  0x945b50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 eb 6c 00 00 00 00 00
// Decoded value:   006ceb40

pointer PTR_AddPed_00945b50 = 006ceb40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329544` | CPopulation::AddPed | CPopulation | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6ceb40` | CPopulation::AddPed | — | — | DATA | No |
