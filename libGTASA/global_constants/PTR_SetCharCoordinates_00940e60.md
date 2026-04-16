# Global `PTR_SetCharCoordinates_00940e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940e60` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 73 4f 00 00 00 00 00`

**Decoded Value:** `004f7330`

### C-like Declaration

```c
// Global Variable: PTR_SetCharCoordinates_00940e60
// Address:  0x940e60
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 73 4f 00 00 00 00 00
// Decoded value:   004f7330

pointer PTR_SetCharCoordinates_00940e60 = 004f7330;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31fb64` | CRunningScript::SetCharCoordinates | CRunningScript | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x4f7330` | CRunningScript::SetCharCoordinates | — | — | DATA | No |
