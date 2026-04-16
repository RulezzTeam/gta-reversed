# Global `PTR_SCREEN_EXTRA_MULT_BASE_MULT_0094d1f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d1f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 ec 98 00 00 00 00 00`

**Decoded Value:** `0098ec48`

### C-like Declaration

```c
// Global Variable: PTR_SCREEN_EXTRA_MULT_BASE_MULT_0094d1f8
// Address:  0x94d1f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 ec 98 00 00 00 00 00
// Decoded value:   0098ec48

pointer PTR_SCREEN_EXTRA_MULT_BASE_MULT_0094d1f8 = 0098ec48;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682ad8` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68315c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da4a8` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d754c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x65eed4` | CStreaming::ReadIniFile | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ec48` | — | — | — | DATA | No |
