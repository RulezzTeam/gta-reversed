# Global `PTR_AllocateData_00942380`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942380` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a4 12 5f 00 00 00 00 00`

**Decoded Value:** `005f12a4`

### C-like Declaration

```c
// Global Variable: PTR_AllocateData_00942380
// Address:  0x942380
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a4 12 5f 00 00 00 00 00
// Decoded value:   005f12a4

pointer PTR_AllocateData_00942380 = 005f12a4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3225a4` | CPlayerPedData::AllocateData | CPlayerPedData | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f12a4` | CPlayerPedData::AllocateData | — | — | DATA | No |
