# Global `PTR_HeliSearchLights_0094d808`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d808` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 2e db 00 00 00 00 00`

**Decoded Value:** `00db2e78`

### C-like Declaration

```c
// Global Variable: PTR_HeliSearchLights_0094d808
// Address:  0x94d808
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 2e db 00 00 00 00 00
// Decoded value:   00db2e78

pointer PTR_HeliSearchLights_0094d808 = 00db2e78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x795d90` | CHeli::RenderAllHeliSearchLights | CHeli | READ | No |
| `0x795414` | CHeli::AddHeliSearchLight | CHeli | READ | No |
| `0x7955d8` | CHeli::InitHelis | CHeli | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdb2e78` | — | — | — | DATA | No |
