# Global `PTR_m_sfLogLookup_0094e158`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94e158` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f8 ad ca 00 00 00 00 00`

**Decoded Value:** `00caadf8`

### C-like Declaration

```c
// Global Variable: PTR_m_sfLogLookup_0094e158
// Address:  0x94e158
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f8 ad ca 00 00 00 00 00
// Decoded value:   00caadf8

pointer PTR_m_sfLogLookup_0094e158 = 00caadf8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x6591d0` | CAEAudioUtility::StaticInitialise | CAEAudioUtility | READ | No |
| `0x6588f0` | CAudioEngine::Initialise | CAudioEngine | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcaadf8` | — | — | — | DATA | No |
