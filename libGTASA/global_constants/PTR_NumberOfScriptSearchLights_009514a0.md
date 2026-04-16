# Global `PTR_NumberOfScriptSearchLights_009514a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9514a0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 fc af 00 00 00 00 00`

**Decoded Value:** `00affcf8`

### C-like Declaration

```c
// Global Variable: PTR_NumberOfScriptSearchLights_009514a0
// Address:  0x9514a0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 fc af 00 00 00 00 00
// Decoded value:   00affcf8

pointer PTR_NumberOfScriptSearchLights_009514a0 = 00affcf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x4f3540` | CTheScripts::Init | CTheScripts | READ | No |
| `0x5d893c` | RenderEffects | — | READ | No |
| `0x5d8520` | NewTileRendererCB | — | READ | No |
| `0x525438` | CTheScripts::AddScriptSearchLight | CTheScripts | READ | No |
| `0x525550` | CTheScripts::RemoveScriptSearchLight | CTheScripts | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xaffcf8` | — | — | — | DATA | No |
