# Global `PTR_SetName_00943120`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943120` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `7c 24 56 00 00 00 00 00`

**Decoded Value:** `0056247c`

### C-like Declaration

```c
// Global Variable: PTR_SetName_00943120
// Address:  0x943120
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 7c 24 56 00 00 00 00 00
// Decoded value:   0056247c

pointer PTR_SetName_00943120 = 0056247c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3240e4` | CAnimBlendHierarchy::SetName | CAnimBlendHierarchy | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x56247c` | CAnimBlendHierarchy::SetName | — | — | DATA | No |
