# Global `PTR_ms_compsUsed_0094c318`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c318` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 da c8 00 00 00 00 00`

**Decoded Value:** `00c8daa8`

### C-like Declaration

```c
// Global Variable: PTR_ms_compsUsed_0094c318
// Address:  0x94c318
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 da c8 00 00 00 00 00
// Decoded value:   00c8daa8

pointer PTR_ms_compsUsed_0094c318 = 00c8daa8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x55eddc` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | READ | No |
| `0x55eea4` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | READ | No |
| `0x55ee94` | CVehicleModelInfo::CreateInstance | CVehicleModelInfo | READ | No |
| `0x7a66b0` | CVehicle::SetModelIndex | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xc8daa8` | — | — | — | DATA | No |
