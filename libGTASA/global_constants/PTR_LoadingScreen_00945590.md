# Global `PTR_LoadingScreen_00945590`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945590` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ac 85 5d 00 00 00 00 00`

**Decoded Value:** `005d85ac`

### C-like Declaration

```c
// Global Variable: PTR_LoadingScreen_00945590
// Address:  0x945590
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ac 85 5d 00 00 00 00 00
// Decoded value:   005d85ac

pointer PTR_LoadingScreen_00945590 = 005d85ac;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3289c4` | LoadingScreen | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d85ac` | LoadingScreen | — | — | DATA | No |
