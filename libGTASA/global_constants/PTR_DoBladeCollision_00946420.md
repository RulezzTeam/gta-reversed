# Global `PTR_DoBladeCollision_00946420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946420` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc b5 7a 00 00 00 00 00`

**Decoded Value:** `007ab5dc`

### C-like Declaration

```c
// Global Variable: PTR_DoBladeCollision_00946420
// Address:  0x946420
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc b5 7a 00 00 00 00 00
// Decoded value:   007ab5dc

pointer PTR_DoBladeCollision_00946420 = 007ab5dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32a6e4` | CVehicle::DoBladeCollision | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7ab5dc` | CVehicle::DoBladeCollision | — | — | DATA | No |
