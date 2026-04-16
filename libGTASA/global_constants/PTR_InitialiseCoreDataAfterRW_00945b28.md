# Global `PTR_InitialiseCoreDataAfterRW_00945b28`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945b28` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 c3 65 00 00 00 00 00`

**Decoded Value:** `0065c318`

### C-like Declaration

```c
// Global Variable: PTR_InitialiseCoreDataAfterRW_00945b28
// Address:  0x945b28
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 c3 65 00 00 00 00 00
// Decoded value:   0065c318

pointer PTR_InitialiseCoreDataAfterRW_00945b28 = 0065c318;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3294f4` | CGame::InitialiseCoreDataAfterRW | CGame | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x65c318` | CGame::InitialiseCoreDataAfterRW | — | — | DATA | No |
