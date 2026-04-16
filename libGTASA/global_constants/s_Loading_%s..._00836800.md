# Global `s_Loading_%s..._00836800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x836800` |
| **Type** | `string` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 15 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `4c 6f 61 64 69 6e 67 20 25 73 2e 2e 2e 0a 00`

**Decoded Value:** `Loading %s... `

### C-like Declaration

```c
// Global Variable: s_Loading_%s..._00836800
// Address:  0x836800
// Type:     string
// Size:     15 bytes
// Section:  .rodata
// Initialized: Yes

// Raw bytes (hex): 4c 6f 61 64 69 6e 67 20 25 73 2e 2e 2e 0a 00
// Decoded value:   Loading %s...


const char* s_Loading_%s..._00836800 = "Loading %s...\n";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4026c8` | GetHrtf | — | PARAM | No |
