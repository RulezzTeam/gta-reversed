# Global `PTR_vtable_0094c7b8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94c7b8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `80 5f 92 00 00 00 00 00`

**Decoded Value:** `00925f80`

### C-like Declaration

```c
// Global Variable: PTR_vtable_0094c7b8
// Address:  0x94c7b8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 80 5f 92 00 00 00 00 00
// Decoded value:   00925f80

pointer PTR_vtable_0094c7b8 = 00925f80;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x463398` | GameScreen::GameScreen | GameScreen | READ | No |
| `0x4635ac` | DisplayScreen::DisplayScreen | DisplayScreen | READ | No |
| `0x4637b4` | AudioScreen::AudioScreen | AudioScreen | READ | No |
| `0x45aec0` | ControlsScreen::ControlsScreen | ControlsScreen | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x925f80` | — | — | — | DATA | No |
