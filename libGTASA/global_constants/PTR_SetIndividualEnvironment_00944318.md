# Global `PTR_SetIndividualEnvironment_00944318`

| Property | Value |
| -------- | ----- |
| **Address** | `0x944318` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 3a 58 00 00 00 00 00`

**Decoded Value:** `00583a30`

### C-like Declaration

```c
// Global Variable: PTR_SetIndividualEnvironment_00944318
// Address:  0x944318
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 3a 58 00 00 00 00 00
// Decoded value:   00583a30

pointer PTR_SetIndividualEnvironment_00944318 = 00583a30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3264d4` | CAESound::SetIndividualEnvironment | CAESound | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x583a30` | CAESound::SetIndividualEnvironment | — | — | DATA | No |
