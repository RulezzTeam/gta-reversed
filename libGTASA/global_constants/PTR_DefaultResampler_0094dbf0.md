# Global `PTR_DefaultResampler_0094dbf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dbf0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c dc 95 00 00 00 00 00`

**Decoded Value:** `0095dc3c`

### C-like Declaration

```c
// Global Variable: PTR_DefaultResampler_0094dbf0
// Address:  0x94dbf0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c dc 95 00 00 00 00 00
// Decoded value:   0095dc3c

pointer PTR_DefaultResampler_0094dbf0 = 0095dc3c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x408cc4` | alGenSources | — | READ | No |
| `0x3fdf48` | alc_initconfig | — | READ | No |
| `0x3fe790` | alc_initconfig | — | READ | No |
| `0x3fe77c` | alc_initconfig | — | READ | No |
| `0x3fdf58` | alc_initconfig | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95dc3c` | — | — | — | DATA | No |
