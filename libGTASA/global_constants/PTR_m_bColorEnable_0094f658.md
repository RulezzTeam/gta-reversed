# Global `PTR_m_bColorEnable_0094f658`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f658` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `4c ec 98 00 00 00 00 00`

**Decoded Value:** `0098ec4c`

### C-like Declaration

```c
// Global Variable: PTR_m_bColorEnable_0094f658
// Address:  0x94f658
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 4c ec 98 00 00 00 00 00
// Decoded value:   0098ec4c

pointer PTR_m_bColorEnable_0094f658 = 0098ec4c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6830f0` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x683774` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7d76e8` | CPostEffects::Render | CPostEffects | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ec4c` | — | — | — | DATA | No |
