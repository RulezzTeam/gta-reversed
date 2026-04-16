# Global `PTR_GetPlaneNumGuns_00943a48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943a48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `cc 33 7b 00 00 00 00 00`

**Decoded Value:** `007b33cc`

### C-like Declaration

```c
// Global Variable: PTR_GetPlaneNumGuns_00943a48
// Address:  0x943a48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): cc 33 7b 00 00 00 00 00
// Decoded value:   007b33cc

pointer PTR_GetPlaneNumGuns_00943a48 = 007b33cc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325334` | CVehicle::GetPlaneNumGuns | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7b33cc` | CVehicle::GetPlaneNumGuns | — | — | DATA | No |
