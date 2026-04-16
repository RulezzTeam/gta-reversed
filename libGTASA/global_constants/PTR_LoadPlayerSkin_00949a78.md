# Global `PTR_LoadPlayerSkin_00949a78`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949a78` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 0c 5f 00 00 00 00 00`

**Decoded Value:** `005f0c30`

### C-like Declaration

```c
// Global Variable: PTR_LoadPlayerSkin_00949a78
// Address:  0x949a78
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 0c 5f 00 00 00 00 00
// Decoded value:   005f0c30

pointer PTR_LoadPlayerSkin_00949a78 = 005f0c30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x331394` | CPlayerInfo::LoadPlayerSkin | CPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0c30` | CPlayerInfo::LoadPlayerSkin | — | — | DATA | No |
