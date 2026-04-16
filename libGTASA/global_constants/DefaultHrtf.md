# Global `DefaultHrtf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9249f0` |
| **Type** | `Hrtf` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 56 bytes |

## Comments

**EOL Comment:** hrtf_tables.inc:845

**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `44 ac 00 00 20 00 00 00 13 00 00 00 00 00 00 00 2c 63 82 00 00 00 00 00 40 63 82 00 00 00 00 00 66 63 82 00 00 00 00 00 66 32 83 00 00 00 00 00 00 00 00 00 00 00 00 00`

### C-like Declaration

```c
// Global Variable: DefaultHrtf
// Address:  0x9249f0
// Type:     Hrtf
// Size:     56 bytes
// Section:  .data.rel.ro
// Initialized: Yes
// Comment:  hrtf_tables.inc:845

// Raw bytes (hex): 44 ac 00 00 20 00 00 00 13 00 00 00 00 00 00 00 2c 63 82 00 00 00 00 00 40 63 82 00 00 00 00 00 66 63 82 00 00 00 00 00 66 32 83 00 00 00 00 00 00 00 00 00 00 00 00 00

Hrtf DefaultHrtf = 0x44ac000020000000;  // hex init hint (raw bytes)
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4028d4` | GetHrtf | — | DATA | No |
