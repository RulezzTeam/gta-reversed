# Global `PTR_m_ExplosionAudioEntity_0094caf8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94caf8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 8b e2 00 00 00 00 00`

**Decoded Value:** `00e28be0`

### C-like Declaration

```c
// Global Variable: PTR_m_ExplosionAudioEntity_0094caf8
// Address:  0x94caf8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 8b e2 00 00 00 00 00
// Decoded value:   00e28be0

pointer PTR_m_ExplosionAudioEntity_0094caf8 = 00e28be0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x339d98` | _GLOBAL__sub_I_Explosion.cpp | — | READ | No |
| `0x7fd7a0` | CExplosion::AddExplosion | CExplosion | READ | No |
| `0x7fd6b0` | CExplosion::AddExplosion | CExplosion | READ | No |
| `0x7fdc7c` | CExplosion::AddExplosion | CExplosion | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe28be0` | — | — | — | DATA | No |
