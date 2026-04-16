# Global `PTR_NumBrightLights_0094da78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94da78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `20 a9 df 00 00 00 00 00`

**Decoded Value:** `00dfa920`

### C-like Declaration

```c
// Global Variable: PTR_NumBrightLights_0094da78
// Address:  0x94da78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 20 a9 df 00 00 00 00 00
// Decoded value:   00dfa920

pointer PTR_NumBrightLights_0094da78 = 00dfa920;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e4048` | CSpecialFX::Init | CSpecialFX | READ | No |
| `0x7e7038` | CBrightLights::RegisterOne | CBrightLights | READ | No |
| `0x7e6974` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e6d04` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e41c0` | CBrightLights::Init | CBrightLights | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfa920` | — | — | — | DATA | No |
