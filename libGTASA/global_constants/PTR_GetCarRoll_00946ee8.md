# Global `PTR_GetCarRoll_00946ee8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946ee8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 0c 78 00 00 00 00 00`

**Decoded Value:** `00780c68`

### C-like Declaration

```c
// Global Variable: PTR_GetCarRoll_00946ee8
// Address:  0x946ee8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 0c 78 00 00 00 00 00
// Decoded value:   00780c68

pointer PTR_GetCarRoll_00946ee8 = 00780c68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32bc74` | CAutomobile::GetCarRoll | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x780c68` | CAutomobile::GetCarRoll | — | — | DATA | No |
