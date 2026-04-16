# Global `PTR_Shutdown_009482d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9482d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 7d 74 00 00 00 00 00`

**Decoded Value:** `00747d44`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_009482d8
// Address:  0x9482d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 7d 74 00 00 00 00 00
// Decoded value:   00747d44

pointer PTR_Shutdown_009482d8 = 00747d44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32e454` | CTaskSimpleClimb::Shutdown | CTaskSimpleClimb | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x747d44` | CTaskSimpleClimb::Shutdown | — | — | DATA | No |
