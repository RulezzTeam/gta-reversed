# Global `PTR_IsHeldDown_00940410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940410` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `8c 00 47 00 00 00 00 00`

**Decoded Value:** `0047008c`

### C-like Declaration

```c
// Global Variable: PTR_IsHeldDown_00940410
// Address:  0x940410
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 8c 00 47 00 00 00 00 00
// Decoded value:   0047008c

pointer PTR_IsHeldDown_00940410 = 0047008c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e6c4` | CTouchInterface::IsHeldDown | CTouchInterface | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x47008c` | CTouchInterface::IsHeldDown | — | — | DATA | No |
