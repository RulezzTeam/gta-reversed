# Global `PTR_VerticesToBeStored_0094b190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b190` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `14 79 df 00 00 00 00 00`

**Decoded Value:** `00df7914`

### C-like Declaration

```c
// Global Variable: PTR_VerticesToBeStored_0094b190
// Address:  0x94b190
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 14 79 df 00 00 00 00 00
// Decoded value:   00df7914

pointer PTR_VerticesToBeStored_0094b190 = 00df7914;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e2bdc` | CShadows::CastShadowEntityXYZ | CShadows | READ | No |
| `0x7e03fc` | RenderBuffer::StartStoring | RenderBuffer | READ | No |
| `0x7e04fc` | RenderBuffer::StopStoring | RenderBuffer | READ | No |
| `0x7e164c` | CShadows::CastShadowEntityXY | CShadows | READ | No |
| `0x7e0050` | CShadows::RenderStaticShadows | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdf7914` | — | — | — | DATA | No |
