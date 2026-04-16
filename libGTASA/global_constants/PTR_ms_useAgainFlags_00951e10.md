# Global `PTR_ms_useAgainFlags_00951e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951e10` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c8 49 dc 00 00 00 00 00`

**Decoded Value:** `00dc49c8`

### C-like Declaration

```c
// Global Variable: PTR_ms_useAgainFlags_00951e10
// Address:  0x951e10
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c8 49 dc 00 00 00 00 00
// Decoded value:   00dc49c8

pointer PTR_ms_useAgainFlags_00951e10 = 00dc49c8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c08dc` | CScripted2dEffects::Init | CScripted2dEffects | READ | No |
| `0x7c0b14` | CScripted2dEffects::AddScripted2DEffect | CScripted2dEffects | READ | No |
| `0x6f5cd0` | CTaskComplexUsePairedAttractor::CreateNextSubTask | CTaskComplexUsePairedAttractor | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc49c8` | — | — | — | DATA | No |
