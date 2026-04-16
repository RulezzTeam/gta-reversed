# Global `PTR_LoadFromFile_00945508`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945508` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `40 ad 46 00 00 00 00 00`

**Decoded Value:** `0046ad40`

### C-like Declaration

```c
// Global Variable: PTR_LoadFromFile_00945508
// Address:  0x945508
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 40 ad 46 00 00 00 00 00
// Decoded value:   0046ad40

pointer PTR_LoadFromFile_00945508 = 0046ad40;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3288b4` | MobileSettings::LoadFromFile | MobileSettings | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46ad40` | MobileSettings::LoadFromFile | — | — | DATA | No |
