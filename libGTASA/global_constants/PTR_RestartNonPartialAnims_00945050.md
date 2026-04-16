# Global `PTR_RestartNonPartialAnims_00945050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945050` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `50 72 69 00 00 00 00 00`

**Decoded Value:** `00697250`

### C-like Declaration

```c
// Global Variable: PTR_RestartNonPartialAnims_00945050
// Address:  0x945050
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 50 72 69 00 00 00 00 00
// Decoded value:   00697250

pointer PTR_RestartNonPartialAnims_00945050 = 00697250;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x327f44` | CPed::RestartNonPartialAnims | CPed | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x697250` | CPed::RestartNonPartialAnims | — | — | DATA | No |
