# Global `PTR_IndicesToBeStored_0094b8c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b8c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 79 df 00 00 00 00 00`

**Decoded Value:** `00df7910`

### C-like Declaration

```c
// Global Variable: PTR_IndicesToBeStored_0094b8c8
// Address:  0x94b8c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 79 df 00 00 00 00 00
// Decoded value:   00df7910

pointer PTR_IndicesToBeStored_0094b8c8 = 00df7910;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e2bc4` | CShadows::CastShadowEntityXYZ | CShadows | READ | No |
| `0x7e03f8` | RenderBuffer::StartStoring | RenderBuffer | READ | No |
| `0x7e0434` | RenderBuffer::StopStoring | RenderBuffer | READ | No |
| `0x7e1638` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7e0040` | CShadows::RenderStaticShadows | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdf7910` | — | — | — | DATA | No |
