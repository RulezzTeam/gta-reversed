# Global `PTR_AllocateData_00940108`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940108` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `64 48 4a 00 00 00 00 00`

**Decoded Value:** `004a4864`

### C-like Declaration

```c
// Global Variable: PTR_AllocateData_00940108
// Address:  0x940108
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 64 48 4a 00 00 00 00 00
// Decoded value:   004a4864

pointer PTR_AllocateData_00940108 = 004a4864;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e0b4` | CColModel::AllocateData | CColModel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a4864` | CColModel::AllocateData | — | — | DATA | No |
