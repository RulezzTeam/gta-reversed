# Global `PTR_RegisterAudioSphere_00948760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x948760` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 be 59 00 00 00 00 00`

**Decoded Value:** `0059be08`

### C-like Declaration

```c
// Global Variable: PTR_RegisterAudioSphere_00948760
// Address:  0x948760
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 be 59 00 00 00 00 00
// Decoded value:   0059be08

pointer PTR_RegisterAudioSphere_00948760 = 0059be08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ed64` | CAudioZones::RegisterAudioSphere | CAudioZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x59be08` | CAudioZones::RegisterAudioSphere | — | — | DATA | No |
