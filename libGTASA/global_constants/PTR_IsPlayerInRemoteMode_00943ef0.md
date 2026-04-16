# Global `PTR_IsPlayerInRemoteMode_00943ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943ef0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `d4 01 5f 00 00 00 00 00`

**Decoded Value:** `005f01d4`

### C-like Declaration

```c
// Global Variable: PTR_IsPlayerInRemoteMode_00943ef0
// Address:  0x943ef0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): d4 01 5f 00 00 00 00 00
// Decoded value:   005f01d4

pointer PTR_IsPlayerInRemoteMode_00943ef0 = 005f01d4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x325c84` | CPlayerInfo::IsPlayerInRemoteMode | CPlayerInfo | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5f01d4` | CPlayerInfo::IsPlayerInRemoteMode | — | — | DATA | No |
