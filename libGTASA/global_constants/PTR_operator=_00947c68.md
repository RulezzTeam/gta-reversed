# Global `PTR_operator=_00947c68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947c68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c 48 4a 00 00 00 00 00`

**Decoded Value:** `004a481c`

### C-like Declaration

```c
// Global Variable: PTR_operator=_00947c68
// Address:  0x947c68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c 48 4a 00 00 00 00 00
// Decoded value:   004a481c

pointer PTR_operator=_00947c68 = 004a481c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d774` | CColModel::operator= | CColModel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a481c` | CColModel::operator= | — | — | DATA | No |
