# Global `PTR_alcOpenDevice_00940470`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940470` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 cf 3f 00 00 00 00 00`

**Decoded Value:** `003fcff0`

### C-like Declaration

```c
// Global Variable: PTR_alcOpenDevice_00940470
// Address:  0x940470
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 cf 3f 00 00 00 00 00
// Decoded value:   003fcff0

pointer PTR_alcOpenDevice_00940470 = 003fcff0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e784` | alcOpenDevice | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x3fcff0` | alcOpenDevice | — | — | DATA | No |
