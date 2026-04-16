# Global `PTR_envMapCoefficient_0094d898`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d898` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 21 95 00 00 00 00 00`

**Decoded Value:** `009521b0`

### C-like Declaration

```c
// Global Variable: PTR_envMapCoefficient_0094d898
// Address:  0x94d898
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 21 95 00 00 00 00 00
// Decoded value:   009521b0

pointer PTR_envMapCoefficient_0094d898 = 009521b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x352a44` | emu_GetEnvMapCoefficient | — | READ | No |
| `0x352af0` | emu_SetEnvMap | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9521b0` | — | — | — | DATA | No |
