# Global `PTR_StopSound_00940070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940070` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `38 39 58 00 00 00 00 00`

**Decoded Value:** `00583938`

### C-like Declaration

```c
// Global Variable: PTR_StopSound_00940070
// Address:  0x940070
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 38 39 58 00 00 00 00 00
// Decoded value:   00583938

pointer PTR_StopSound_00940070 = 00583938;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31df84` | CAESound::StopSound | CAESound | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x583938` | CAESound::StopSound | — | — | DATA | No |
