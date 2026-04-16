# Global `PTR_alSourceStop_009497a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9497a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `54 dc 40 00 00 00 00 00`

**Decoded Value:** `0040dc54`

### C-like Declaration

```c
// Global Variable: PTR_alSourceStop_009497a8
// Address:  0x9497a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 54 dc 40 00 00 00 00 00
// Decoded value:   0040dc54

pointer PTR_alSourceStop_009497a8 = 0040dc54;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330df4` | alSourceStop | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x40dc54` | alSourceStop | — | — | DATA | No |
