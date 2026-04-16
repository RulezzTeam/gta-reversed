# Global `PTR_~FxInfoEmWeather_c_0092c558`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92c558` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `2c c7 53 00 00 00 00 00`

**Decoded Value:** `0053c72c`

### C-like Declaration

```c
// Global Variable: PTR_~FxInfoEmWeather_c_0092c558
// Address:  0x92c558
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 2c c7 53 00 00 00 00 00
// Decoded value:   0053c72c

pointer PTR_~FxInfoEmWeather_c_0092c558 = 0053c72c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53ad7c` | FxInfoEmWeather_c::FxInfoEmWeather_c | FxInfoEmWeather_c | DATA | No |
| `0x53a558` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | DATA | No |
| `0x53c75c` | FxInfoEmWeather_c::~FxInfoEmWeather_c | FxInfoEmWeather_c | DATA | No |
| `0x53c738` | FxInfoEmWeather_c::~FxInfoEmWeather_c | FxInfoEmWeather_c | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x53c72c` | FxInfoEmWeather_c::~FxInfoEmWeather_c | — | — | DATA | No |
