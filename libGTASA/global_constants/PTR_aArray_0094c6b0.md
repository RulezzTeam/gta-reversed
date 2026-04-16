# Global `PTR_aArray_0094c6b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c6b0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 7f dc 00 00 00 00 00`

**Decoded Value:** `00dc7f18`

### C-like Declaration

```c
// Global Variable: PTR_aArray_0094c6b0
// Address:  0x94c6b0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 7f dc 00 00 00 00 00
// Decoded value:   00dc7f18

pointer PTR_aArray_0094c6b0 = 00dc7f18;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 12 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7cb280` | CEscalators::AddOne | CEscalators | READ | No |
| `0x7ca9ac` | CEntity::RemoveEscalatorsForEntity | CEntity | READ | No |
| `0x7caa7c` | CEntity::RemoveEscalatorsForEntity | CEntity | READ | No |
| `0x7ca048` | CEscalators::Shutdown | CEscalators | READ | No |
| `0x7ca144` | CMovingThings::Update | CMovingThings | READ | No |
| `0x7ca4a4` | CEscalators::Update | CEscalators | READ | No |
| `0x7c9d8c` | CEscalators::Init | CEscalators | READ | No |
| `0x7c9e34` | CEscalators::Init | CEscalators | READ | No |
| `0x7c9ef0` | CEscalators::Init | CEscalators | READ | No |
| `0x7c9f40` | CMovingThings::Shutdown | CMovingThings | READ | No |
| `0x339040` | _GLOBAL__sub_I_fluff.cpp | — | READ | No |
| `0x338ec4` | __cxx_global_array_dtor | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc7f18` | — | — | — | DATA | No |
