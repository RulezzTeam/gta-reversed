# Global `PTR_AllocateData_00942eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942eb0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 48 4a 00 00 00 00 00`

**Decoded Value:** `004a48ac`

### C-like Declaration

```c
// Global Variable: PTR_AllocateData_00942eb0
// Address:  0x942eb0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 48 4a 00 00 00 00 00
// Decoded value:   004a48ac

pointer PTR_AllocateData_00942eb0 = 004a48ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x323c04` | CColModel::AllocateData | CColModel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a48ac` | CColModel::AllocateData | — | — | DATA | No |
