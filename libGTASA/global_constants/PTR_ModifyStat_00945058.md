# Global `PTR_ModifyStat_00945058`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945058` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 ad 5f 00 00 00 00 00`

**Decoded Value:** `005fadf4`

### C-like Declaration

```c
// Global Variable: PTR_ModifyStat_00945058
// Address:  0x945058
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 ad 5f 00 00 00 00 00
// Decoded value:   005fadf4

pointer PTR_ModifyStat_00945058 = 005fadf4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327f54` | CStats::ModifyStat | CStats | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5fadf4` | CStats::ModifyStat | — | — | DATA | No |
