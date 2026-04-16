# Global `PTR_SetDir_00946800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946800` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 6c 73 00 00 00 00 00`

**Decoded Value:** `00736c68`

### C-like Declaration

```c
// Global Variable: PTR_SetDir_00946800
// Address:  0x946800
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 6c 73 00 00 00 00 00
// Decoded value:   00736c68

pointer PTR_SetDir_00946800 = 00736c68;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32aea4` | CTaskComplexWander::SetDir | CTaskComplexWander | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x736c68` | CTaskComplexWander::SetDir | — | — | DATA | No |
