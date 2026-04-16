# Global `PTR_ms_iTime_00950880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950880` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 fb 85 00 00 00 00 00`

**Decoded Value:** `0085fb34`

### C-like Declaration

```c
// Global Variable: PTR_ms_iTime_00950880
// Address:  0x950880
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 fb 85 00 00 00 00 00
// Decoded value:   0085fb34

pointer PTR_ms_iTime_00950880 = 0085fb34;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5215f8` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | READ | No |
| `0x679080` | — | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x85fb34` | — | — | — | DATA | No |
