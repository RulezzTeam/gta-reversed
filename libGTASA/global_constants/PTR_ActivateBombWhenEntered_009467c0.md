# Global `PTR_ActivateBombWhenEntered_009467c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9467c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `98 95 7a 00 00 00 00 00`

**Decoded Value:** `007a9598`

### C-like Declaration

```c
// Global Variable: PTR_ActivateBombWhenEntered_009467c0
// Address:  0x9467c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 98 95 7a 00 00 00 00 00
// Decoded value:   007a9598

pointer PTR_ActivateBombWhenEntered_009467c0 = 007a9598;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ae24` | CVehicle::ActivateBombWhenEntered | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a9598` | CVehicle::ActivateBombWhenEntered | — | — | DATA | No |
