# Global `PTR_SCREEN_EXTRA_MULT_BASE_CAP_0094da88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94da88` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `44 ec 98 00 00 00 00 00`

**Decoded Value:** `0098ec44`

### C-like Declaration

```c
// Global Variable: PTR_SCREEN_EXTRA_MULT_BASE_CAP_0094da88
// Address:  0x94da88
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 44 ec 98 00 00 00 00 00
// Decoded value:   0098ec44

pointer PTR_SCREEN_EXTRA_MULT_BASE_CAP_0094da88 = 0098ec44;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x682ac8` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x68314c` | CPostEffectsSaveStructure::CopyValues | CPostEffectsSaveStructure | READ | No |
| `0x7da310` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7da488` | CPostEffects::MobileRender | CPostEffects | READ | No |
| `0x7d7380` | CPostEffects::Render | CPostEffects | READ | No |
| `0x7d752c` | CPostEffects::Render | CPostEffects | READ | No |
| `0x65eec0` | CStreaming::ReadIniFile | CStreaming | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98ec44` | — | — | — | DATA | No |
