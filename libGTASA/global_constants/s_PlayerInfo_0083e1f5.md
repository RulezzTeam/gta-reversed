# Global `s_PlayerInfo_0083e1f5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83e1f5` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 11 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `50 6c 61 79 65 72 49 6e 66 6f 00`

**Decoded Value:** `PlayerInfo`

### C-like Declaration

```c
// Global Variable: s_PlayerInfo_0083e1f5
// Address:  0x83e1f5
// Type:     string
// Size:     11 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 50 6c 61 79 65 72 49 6e 66 6f 00
// Decoded value:   PlayerInfo

const char* s_PlayerInfo_0083e1f5 = "PlayerInfo";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x47e77c` | CWidgetPlayerInfo::GetName | CWidgetPlayerInfo | DATA | No |
