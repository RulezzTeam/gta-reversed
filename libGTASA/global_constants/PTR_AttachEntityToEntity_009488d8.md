# Global `PTR_AttachEntityToEntity_009488d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9488d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 ab 5e 00 00 00 00 00`

**Decoded Value:** `005eab18`

### C-like Declaration

```c
// Global Variable: PTR_AttachEntityToEntity_009488d8
// Address:  0x9488d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 ab 5e 00 00 00 00 00
// Decoded value:   005eab18

pointer PTR_AttachEntityToEntity_009488d8 = 005eab18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32f054` | CPhysical::AttachEntityToEntity | CPhysical | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5eab18` | CPhysical::AttachEntityToEntity | — | — | DATA | No |
