# Global `PTR_separators_0094f298`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f298` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 dc 95 00 00 00 00 00`

**Decoded Value:** `0095dce0`

### C-like Declaration

```c
// Global Variable: PTR_separators_0094f298
// Address:  0x94f298
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 dc 95 00 00 00 00 00
// Decoded value:   0095dce0

pointer PTR_separators_0094f298 = 0095dce0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x431afc` | charIsSeparator | — | READ | No |
| `0x431b68` | findDataNextToken | — | READ | No |
| `0x431d04` | findDataString | — | READ | No |
| `0x431f24` | logExtensionsStrings | — | READ | No |
| `0x420a94` | nvGetSystemCapabilities | — | READ | No |
| `0x420d8c` | nvGetSystemCapabilities | — | READ | No |
| `0x4210f0` | nvGetSystemCapabilities | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95dce0` | — | — | — | DATA | No |
