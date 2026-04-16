# Global `PTR_AddPassenger_00948130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948130` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 80 7a 00 00 00 00 00`

**Decoded Value:** `007a8020`

### C-like Declaration

```c
// Global Variable: PTR_AddPassenger_00948130
// Address:  0x948130
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 80 7a 00 00 00 00 00
// Decoded value:   007a8020

pointer PTR_AddPassenger_00948130 = 007a8020;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e104` | CVehicle::AddPassenger | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a8020` | CVehicle::AddPassenger | — | — | DATA | No |
