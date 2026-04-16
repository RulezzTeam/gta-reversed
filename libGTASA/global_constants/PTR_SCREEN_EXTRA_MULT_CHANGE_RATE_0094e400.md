# Global `PTR_SCREEN_EXTRA_MULT_CHANGE_RATE_0094e400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e400` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 ec 98 00 00 00 00 00`

**Decoded Value:** `0098ec40`

### C-like Declaration

```c
// Global Variable: PTR_SCREEN_EXTRA_MULT_CHANGE_RATE_0094e400
// Address:  0x94e400
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 ec 98 00 00 00 00 00
// Decoded value:   0098ec40

pointer PTR_SCREEN_EXTRA_MULT_CHANGE_RATE_0094e400 = 0098ec40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682ab8` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68313c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da424` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d74c8` | CPostEffects::Render | CPostEffects | READ | No |
| `0x65eeac` | CStreaming::ReadIniFile | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ec40` | — | — | — | DATA | No |
