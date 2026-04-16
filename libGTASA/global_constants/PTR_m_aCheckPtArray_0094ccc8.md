# Global `PTR_m_aCheckPtArray_0094ccc8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ccc8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `70 d2 df 00 00 00 00 00`

**Decoded Value:** `00dfd270`

### C-like Declaration

```c
// Global Variable: PTR_m_aCheckPtArray_0094ccc8
// Address:  0x94ccc8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 70 d2 df 00 00 00 00 00
// Decoded value:   00dfd270

pointer PTR_m_aCheckPtArray_0094ccc8 = 00dfd270;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7e406c` | CSpecialFX::Init | CSpecialFX | READ | No |
| `0x7e884c` | CCheckpoints::SetHeading | CCheckpoints | READ | No |
| `0x7e893c` | CCheckpoints::PlaceMarker | CCheckpoints | READ | No |
| `0x7e8980` | CCheckpoints::PlaceMarker | CCheckpoints | READ | No |
| `0x7e8b34` | CCheckpoints::DeleteCP | CCheckpoints | READ | No |
| `0x7e87d0` | CCheckpoints::UpdatePos | CCheckpoints | READ | No |
| `0x7e5a40` | CCheckpoints::Render | CCheckpoints | READ | No |
| `0x7e5148` | CSpecialFX::Render | CSpecialFX | READ | No |
| `0x7e4db8` | CCheckpoints::Update | CCheckpoints | READ | No |
| `0x7e442c` | CCheckpoints::Init | CCheckpoints | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdfd270` | — | — | — | DATA | No |
