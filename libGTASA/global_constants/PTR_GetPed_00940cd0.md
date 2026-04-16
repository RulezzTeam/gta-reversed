# Global `PTR_GetPed_00940cd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940cd0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 23 5f 00 00 00 00 00`

**Decoded Value:** `005f2378`

### C-like Declaration

```c
// Global Variable: PTR_GetPed_00940cd0
// Address:  0x940cd0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 23 5f 00 00 00 00 00
// Decoded value:   005f2378

pointer PTR_GetPed_00940cd0 = 005f2378;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f844` | CPools::GetPed | CPools | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f2378` | CPools::GetPed | — | — | DATA | No |
