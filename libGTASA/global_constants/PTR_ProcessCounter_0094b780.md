# Global `PTR_ProcessCounter_0094b780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b780` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `34 66 da 00 00 00 00 00`

**Decoded Value:** `00da6634`

### C-like Declaration

```c
// Global Variable: PTR_ProcessCounter_0094b780
// Address:  0x94b780
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 34 66 da 00 00 00 00 00
// Decoded value:   00da6634

pointer PTR_ProcessCounter_0094b780 = 00da6634;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x68006c` | CTheCarGenerators::Save | CTheCarGenerators | READ | No |
| `0x680198` | CTheCarGenerators::Load | CTheCarGenerators | READ | No |
| `0x79058c` | CTheCarGenerators::Process | CTheCarGenerators | READ | No |
| `0x7907b4` | CTheCarGenerators::Init | CTheCarGenerators | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xda6634` | — | — | — | DATA | No |
