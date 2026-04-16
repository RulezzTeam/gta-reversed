# Global `PTR_ResetSuspension_00946a08`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946a08` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 9d 77 00 00 00 00 00`

**Decoded Value:** `00779ddc`

### C-like Declaration

```c
// Global Variable: PTR_ResetSuspension_00946a08
// Address:  0x946a08
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 9d 77 00 00 00 00 00
// Decoded value:   00779ddc

pointer PTR_ResetSuspension_00946a08 = 00779ddc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b2b4` | CAutomobile::ResetSuspension | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x779ddc` | CAutomobile::ResetSuspension | — | — | DATA | No |
