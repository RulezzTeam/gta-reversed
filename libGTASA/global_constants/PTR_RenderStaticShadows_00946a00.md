# Global `PTR_RenderStaticShadows_00946a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x946a00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `60 fc 7d 00 00 00 00 00`

**Decoded Value:** `007dfc60`

### C-like Declaration

```c
// Global Variable: PTR_RenderStaticShadows_00946a00
// Address:  0x946a00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 60 fc 7d 00 00 00 00 00
// Decoded value:   007dfc60

pointer PTR_RenderStaticShadows_00946a00 = 007dfc60;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32b2a4` | CShadows::RenderStaticShadows | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7dfc60` | CShadows::RenderStaticShadows | — | — | DATA | No |
