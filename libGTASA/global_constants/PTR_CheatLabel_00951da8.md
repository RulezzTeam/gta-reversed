# Global `PTR_CheatLabel_00951da8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951da8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 ec 95 00 00 00 00 00`

**Decoded Value:** `0095ec00`

### C-like Declaration

```c
// Global Variable: PTR_CheatLabel_00951da8
// Address:  0x951da8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 ec 95 00 00 00 00 00
// Decoded value:   0095ec00

pointer PTR_CheatLabel_00951da8 = 0095ec00;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4c3f8c` | CCheat::HandleGameCheats | CCheat | READ | No |
| `0x4c341c` | CCheat::FindCheatIndex | CCheat | READ | No |
| `0x4c4798` | CCheat::ProcessCheats | CCheat | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95ec00` | — | — | — | DATA | No |
