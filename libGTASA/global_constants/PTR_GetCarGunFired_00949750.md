# Global `PTR_GetCarGunFired_00949750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949750` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 c2 5d 00 00 00 00 00`

**Decoded Value:** `005dc234`

### C-like Declaration

```c
// Global Variable: PTR_GetCarGunFired_00949750
// Address:  0x949750
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 c2 5d 00 00 00 00 00
// Decoded value:   005dc234

pointer PTR_GetCarGunFired_00949750 = 005dc234;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330d44` | CPad::GetCarGunFired | CPad | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5dc234` | CPad::GetCarGunFired | — | — | DATA | No |
