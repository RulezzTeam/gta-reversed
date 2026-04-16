# Global `PTR_IsRestartingAfterDeath_0093e8a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93e8a8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 07 5f 00 00 00 00 00`

**Decoded Value:** `005f0770`

### C-like Declaration

```c
// Global Variable: PTR_IsRestartingAfterDeath_0093e8a8
// Address:  0x93e8a8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 07 5f 00 00 00 00 00
// Decoded value:   005f0770

pointer PTR_IsRestartingAfterDeath_0093e8a8 = 005f0770;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31aff4` | CPlayerInfo::IsRestartingAfterDeath | CPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0770` | CPlayerInfo::IsRestartingAfterDeath | — | — | DATA | No |
