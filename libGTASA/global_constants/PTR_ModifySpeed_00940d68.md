# Global `PTR_ModifySpeed_00940d68`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940d68` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 68 4a 00 00 00 00 00`

**Decoded Value:** `004a68f0`

### C-like Declaration

```c
// Global Variable: PTR_ModifySpeed_00940d68
// Address:  0x940d68
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 68 4a 00 00 00 00 00
// Decoded value:   004a68f0

pointer PTR_ModifySpeed_00940d68 = 004a68f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f974` | CAutoPilot::ModifySpeed | CAutoPilot | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4a68f0` | CAutoPilot::ModifySpeed | — | — | DATA | No |
