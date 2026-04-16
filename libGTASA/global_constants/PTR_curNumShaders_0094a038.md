# Global `PTR_curNumShaders_0094a038`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a038` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `9c 2c 99 00 00 00 00 00`

**Decoded Value:** `00992c9c`

### C-like Declaration

```c
// Global Variable: PTR_curNumShaders_0094a038
// Address:  0x94a038
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 9c 2c 99 00 00 00 00 00
// Decoded value:   00992c9c

pointer PTR_curNumShaders_0094a038 = 00992c9c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x35495c` | InternalRegisterShader | — | READ | No |
| `0x354994` | GetRegisteredShaderCount | — | READ | No |
| `0x35486c` | InitShaderCache | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x992c9c` | — | — | — | DATA | No |
