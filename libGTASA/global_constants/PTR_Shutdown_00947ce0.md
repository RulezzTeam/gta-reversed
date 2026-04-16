# Global `PTR_Shutdown_00947ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947ce0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 9f 7c 00 00 00 00 00`

**Decoded Value:** `007c9f20`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00947ce0
// Address:  0x947ce0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 9f 7c 00 00 00 00 00
// Decoded value:   007c9f20

pointer PTR_Shutdown_00947ce0 = 007c9f20;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d864` | CMovingThings::Shutdown | CMovingThings | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7c9f20` | CMovingThings::Shutdown | — | — | DATA | No |
