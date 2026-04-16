# Global `PTR_Shutdown_009491d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9491d0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `90 02 80 00 00 00 00 00`

**Decoded Value:** `00800290`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_009491d0
// Address:  0x9491d0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 90 02 80 00 00 00 00 00
// Decoded value:   00800290

pointer PTR_Shutdown_009491d0 = 00800290;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330244` | CShotInfo::Shutdown | CShotInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x800290` | CShotInfo::Shutdown | — | — | DATA | No |
