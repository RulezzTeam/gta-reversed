# Global `PTR_Update_00947780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947780` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `74 fa 46 00 00 00 00 00`

**Decoded Value:** `0046fa74`

### C-like Declaration

```c
// Global Variable: PTR_Update_00947780
// Address:  0x947780
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 74 fa 46 00 00 00 00 00
// Decoded value:   0046fa74

pointer PTR_Update_00947780 = 0046fa74;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32cda4` | CTouchInterface::Update | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46fa74` | CTouchInterface::Update | — | — | DATA | No |
