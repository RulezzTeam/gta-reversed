# Global `PTR_LocateCharCommand_00949880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949880` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc 64 51 00 00 00 00 00`

**Decoded Value:** `005164dc`

### C-like Declaration

```c
// Global Variable: PTR_LocateCharCommand_00949880
// Address:  0x949880
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc 64 51 00 00 00 00 00
// Decoded value:   005164dc

pointer PTR_LocateCharCommand_00949880 = 005164dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x330fa4` | CRunningScript::LocateCharCommand | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5164dc` | CRunningScript::LocateCharCommand | — | — | DATA | No |
