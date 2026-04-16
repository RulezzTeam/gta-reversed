# Global `PTR_m_NumBoxes_0094d7c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94d7c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 a4 cb 00 00 00 00 00`

**Decoded Value:** `00cba478`

### C-like Declaration

```c
// Global Variable: PTR_m_NumBoxes_0094d7c8
// Address:  0x94d7c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 a4 cb 00 00 00 00 00
// Decoded value:   00cba478

pointer PTR_m_NumBoxes_0094d7c8 = 00cba478;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x59bbf0` | CAudioZones::Init | CAudioZones | READ | No |
| `0x59bd18` | CAudioZones::Update | CAudioZones | READ | No |
| `0x59bed0` | CAudioZones::RegisterAudioBox | CAudioZones | READ | No |
| `0x59bffc` | CAudioZones::SwitchAudioZone | CAudioZones | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcba478` | — | — | — | DATA | No |
