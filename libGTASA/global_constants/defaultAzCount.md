# Global `defaultAzCount`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82632c` |
| **Type** | `ALubyte[19]` |
| **Section** | `.rodata` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 19 bytes |

## Comments

**EOL Comment:** hrtf_tables.inc:2

**Memory Block Comment:** SHT_PROGBITS  [0x70bd90 - 0x76670b]

## Value & Representation

**Hex Dump:** `01 0c 18 24 2d 38 3c 48 48 48 48 48 3c 38 2d 24 18 0c 01`

**Decoded Value:** `$-8<HHHHH<8-$`

### C-like Declaration

```c
// Global Variable: defaultAzCount
// Address:  0x82632c
// Type:     ALubyte[19]
// Size:     19 bytes
// Section:  .rodata
// Initialized: Yes
// Comment:  hrtf_tables.inc:2

// Raw bytes (hex): 01 0c 18 24 2d 38 3c 48 48 48 48 48 3c 38 2d 24 18 0c 01
// Decoded value:   $-8<HHHHH<8-$

ALubyte[19] defaultAzCount = $-8<HHHHH<8-$;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x924a00` | — | — | DATA | No |
