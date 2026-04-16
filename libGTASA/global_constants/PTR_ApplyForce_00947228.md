# Global `PTR_ApplyForce_00947228`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947228` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 0f 5e 00 00 00 00 00`

**Decoded Value:** `005e0f00`

### C-like Declaration

```c
// Global Variable: PTR_ApplyForce_00947228
// Address:  0x947228
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 0f 5e 00 00 00 00 00
// Decoded value:   005e0f00

pointer PTR_ApplyForce_00947228 = 005e0f00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32c2f4` | CPhysical::ApplyForce | CPhysical | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5e0f00` | CPhysical::ApplyForce | — | — | DATA | No |
