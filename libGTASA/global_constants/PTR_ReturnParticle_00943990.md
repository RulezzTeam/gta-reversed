# Global `PTR_ReturnParticle_00943990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943990` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 e8 53 00 00 00 00 00`

**Decoded Value:** `0053e890`

### C-like Declaration

```c
// Global Variable: PTR_ReturnParticle_00943990
// Address:  0x943990
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 e8 53 00 00 00 00 00
// Decoded value:   0053e890

pointer PTR_ReturnParticle_00943990 = 0053e890;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3251c4` | FxManager_c::ReturnParticle | FxManager_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53e890` | FxManager_c::ReturnParticle | — | — | DATA | No |
