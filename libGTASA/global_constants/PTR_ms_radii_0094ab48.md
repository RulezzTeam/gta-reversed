# Global `PTR_ms_radii_0094ab48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94ab48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `08 4a dc 00 00 00 00 00`

**Decoded Value:** `00dc4a08`

### C-like Declaration

```c
// Global Variable: PTR_ms_radii_0094ab48
// Address:  0x94ab48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 08 4a dc 00 00 00 00 00
// Decoded value:   00dc4a08

pointer PTR_ms_radii_0094ab48 = 00dc4a08;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c08f8` | CScripted2dEffects::Init | CScripted2dEffects | READ | No |
| `0x7c0b2c` | CScripted2dEffects::AddScripted2DEffect | CScripted2dEffects | READ | No |
| `0x6b6df0` | CAttractorScanner::AddEffect | CAttractorScanner | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc4a08` | — | — | — | DATA | No |
