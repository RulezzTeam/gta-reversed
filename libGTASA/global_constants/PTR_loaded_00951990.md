# Global `PTR_loaded_00951990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951990` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 f1 9b 00 00 00 00 00`

**Decoded Value:** `009bf100`

### C-like Declaration

```c
// Global Variable: PTR_loaded_00951990
// Address:  0x951990
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 f1 9b 00 00 00 00 00
// Decoded value:   009bf100

pointer PTR_loaded_00951990 = 009bf100;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x46ad04` | MobileSettings::SetRendererDefaults | MobileSettings | READ | No |
| `0x46ad58` | MobileSettings::LoadFromFile | MobileSettings | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9bf100` | — | — | — | DATA | No |
