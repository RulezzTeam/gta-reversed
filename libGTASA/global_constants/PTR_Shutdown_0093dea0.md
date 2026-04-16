# Global `PTR_Shutdown_0093dea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93dea0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 d4 7d 00 00 00 00 00`

**Decoded Value:** `007dd4f4`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_0093dea0
// Address:  0x93dea0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 d4 7d 00 00 00 00 00
// Decoded value:   007dd4f4

pointer PTR_Shutdown_0093dea0 = 007dd4f4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x319be4` | CShadows::Shutdown | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7dd4f4` | CShadows::Shutdown | — | — | DATA | No |
