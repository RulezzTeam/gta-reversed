# Global `PTR_Shutdown_00944c20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944c20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `1c cf 7f 00 00 00 00 00`

**Decoded Value:** `007fcf1c`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00944c20
// Address:  0x944c20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 1c cf 7f 00 00 00 00 00
// Decoded value:   007fcf1c

pointer PTR_Shutdown_00944c20 = 007fcf1c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3276e4` | CExplosion::Shutdown | CExplosion | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7fcf1c` | CExplosion::Shutdown | — | — | DATA | No |
