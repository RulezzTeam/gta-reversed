# Global `PTR_SkipToNextAllowedStation_00940908`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940908` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 49 7a 00 00 00 00 00`

**Decoded Value:** `007a4990`

### C-like Declaration

```c
// Global Variable: PTR_SkipToNextAllowedStation_00940908
// Address:  0x940908
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 49 7a 00 00 00 00 00
// Decoded value:   007a4990

pointer PTR_SkipToNextAllowedStation_00940908 = 007a4990;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f0b4` | CTrain::SkipToNextAllowedStation | CTrain | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a4990` | CTrain::SkipToNextAllowedStation | — | — | DATA | No |
