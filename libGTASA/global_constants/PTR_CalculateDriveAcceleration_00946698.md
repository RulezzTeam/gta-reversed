# Global `PTR_CalculateDriveAcceleration_00946698`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946698` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 4c 7a 00 00 00 00 00`

**Decoded Value:** `007a4cb0`

### C-like Declaration

```c
// Global Variable: PTR_CalculateDriveAcceleration_00946698
// Address:  0x946698
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 4c 7a 00 00 00 00 00
// Decoded value:   007a4cb0

pointer PTR_CalculateDriveAcceleration_00946698 = 007a4cb0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32abd4` | cTransmission::CalculateDriveAcceleration | cTransmission | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a4cb0` | cTransmission::CalculateDriveAcceleration | — | — | DATA | No |
