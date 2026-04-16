# Global `PTR_AttachEntityToEntity_00948288`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948288` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 9f 5e 00 00 00 00 00`

**Decoded Value:** `005e9f00`

### C-like Declaration

```c
// Global Variable: PTR_AttachEntityToEntity_00948288
// Address:  0x948288
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 9f 5e 00 00 00 00 00
// Decoded value:   005e9f00

pointer PTR_AttachEntityToEntity_00948288 = 005e9f00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e3b4` | CPhysical::AttachEntityToEntity | CPhysical | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5e9f00` | CPhysical::AttachEntityToEntity | — | — | DATA | No |
