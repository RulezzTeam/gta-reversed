# Global `PTR_AmbientLightDirty_0094dc80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94dc80` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `3c 21 95 00 00 00 00 00`

**Decoded Value:** `0095213c`

### C-like Declaration

```c
// Global Variable: PTR_AmbientLightDirty_0094dc80
// Address:  0x94dc80
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 3c 21 95 00 00 00 00 00
// Decoded value:   0095213c

pointer PTR_AmbientLightDirty_0094dc80 = 0095213c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x34cef8` | GetAmbientLightDirty | — | READ | No |
| `0x34cf5c` | emu_glLightModelf | — | READ | No |
| `0x34cfe4` | emu_glLightModelfv | — | READ | No |
| `0x34d08c` | emu_glLightModeliv | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x95213c` | — | — | — | DATA | No |
