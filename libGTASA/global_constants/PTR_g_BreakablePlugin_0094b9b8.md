# Global `PTR_g_BreakablePlugin_0094b9b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b9b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f0 26 d3 00 00 00 00 00`

**Decoded Value:** `00d326f0`

### C-like Declaration

```c
// Global Variable: PTR_g_BreakablePlugin_0094b9b8
// Address:  0x94b9b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f0 26 d3 00 00 00 00 00
// Decoded value:   00d326f0

pointer PTR_g_BreakablePlugin_0094b9b8 = 00d326f0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 8 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x63a488` | BreakObject_c::Init | BreakObject_c | READ | No |
| `0x639374` | BreakableConstructor | — | READ | No |
| `0x6393a0` | BreakableDestructor | — | READ | No |
| `0x639418` | BreakableStreamWrite | — | READ | No |
| `0x639530` | BreakableStreamRead | — | READ | No |
| `0x639768` | BreakableStreamGetSize | — | READ | No |
| `0x6397dc` | BreakablePluginAttach | — | READ | No |
| `0x639790` | BreakableTransfer | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xd326f0` | — | — | — | DATA | No |
