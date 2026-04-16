# Global `PTR_aBrightLights_0094d010`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d010` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `24 a9 df 00 00 00 00 00`

**Decoded Value:** `00dfa924`

### C-like Declaration

```c
// Global Variable: PTR_aBrightLights_0094d010
// Address:  0x94d010
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 24 a9 df 00 00 00 00 00
// Decoded value:   00dfa924

pointer PTR_aBrightLights_0094d010 = 00dfa924;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e7070` | CBrightLights::RegisterOne | CBrightLights | READ | No |
| `0x7e6a0c` | CBrightLights::Render | CBrightLights | READ | No |
| `0x7e6f18` | CBrightLights::Render | CBrightLights | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfa924` | — | — | — | DATA | No |
