# Global `PTR_TestForExplosionInArea_00944f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944f20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 e3 7f 00 00 00 00 00`

**Decoded Value:** `007fe334`

### C-like Declaration

```c
// Global Variable: PTR_TestForExplosionInArea_00944f20
// Address:  0x944f20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 e3 7f 00 00 00 00 00
// Decoded value:   007fe334

pointer PTR_TestForExplosionInArea_00944f20 = 007fe334;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327ce4` | CExplosion::TestForExplosionInArea | CExplosion | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fe334` | CExplosion::TestForExplosionInArea | — | — | DATA | No |
