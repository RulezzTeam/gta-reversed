# Global `PTR_RenderStoredShadows_00942490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x942490` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 ef 7d 00 00 00 00 00`

**Decoded Value:** `007def10`

### C-like Declaration

```c
// Global Variable: PTR_RenderStoredShadows_00942490
// Address:  0x942490
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 ef 7d 00 00 00 00 00
// Decoded value:   007def10

pointer PTR_RenderStoredShadows_00942490 = 007def10;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3227c4` | CShadows::RenderStoredShadows | CShadows | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7def10` | CShadows::RenderStoredShadows | — | — | DATA | No |
