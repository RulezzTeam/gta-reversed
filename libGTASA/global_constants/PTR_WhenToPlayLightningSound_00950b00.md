# Global `PTR_WhenToPlayLightningSound_00950b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950b00` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `68 17 e2 00 00 00 00 00`

**Decoded Value:** `00e21768`

### C-like Declaration

```c
// Global Variable: PTR_WhenToPlayLightningSound_00950b00
// Address:  0x950b00
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 68 17 e2 00 00 00 00 00
// Decoded value:   00e21768

pointer PTR_WhenToPlayLightningSound_00950b00 = 00e21768;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f0b68` | CWeather::Init | CWeather | READ | No |
| `0x7f0fd0` | CWeather::Update | CWeather | READ | No |
| `0x7f106c` | CWeather::Update | CWeather | READ | No |
| `0x7f100c` | CWeather::Update | CWeather | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xe21768` | — | — | — | DATA | No |
