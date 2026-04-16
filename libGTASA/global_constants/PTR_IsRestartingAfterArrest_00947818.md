# Global `PTR_IsRestartingAfterArrest_00947818`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947818` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 07 5f 00 00 00 00 00`

**Decoded Value:** `005f0780`

### C-like Declaration

```c
// Global Variable: PTR_IsRestartingAfterArrest_00947818
// Address:  0x947818
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 07 5f 00 00 00 00 00
// Decoded value:   005f0780

pointer PTR_IsRestartingAfterArrest_00947818 = 005f0780;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ced4` | CPlayerInfo::IsRestartingAfterArrest | CPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0780` | CPlayerInfo::IsRestartingAfterArrest | — | — | DATA | No |
