# Global `s_Rudder_Angle_%3.2f_00861a2b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x861a2b` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 20 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `52 75 64 64 65 72 20 41 6e 67 6c 65 20 20 25 33 2e 32 66 00`

**Decoded Value:** `Rudder Angle  %3.2f`

### C-like Declaration

```c
// Global Variable: s_Rudder_Angle_%3.2f_00861a2b
// Address:  0x861a2b
// Type:     string
// Size:     20 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 52 75 64 64 65 72 20 41 6e 67 6c 65 20 20 25 33 2e 32 66 00
// Decoded value:   Rudder Angle  %3.2f

const char* s_Rudder_Angle_%3.2f_00861a2b = "Rudder Angle  %3.2f";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x78e670` | CBoat::DisplayHandlingData | CBoat | PARAM | No |
