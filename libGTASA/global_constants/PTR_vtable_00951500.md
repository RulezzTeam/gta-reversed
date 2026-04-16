# Global `PTR_vtable_00951500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951500` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 c5 92 00 00 00 00 00`

**Decoded Value:** `0092c548`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951500
// Address:  0x951500
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 c5 92 00 00 00 00 00
// Decoded value:   0092c548

pointer PTR_vtable_00951500 = 0092c548;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x53ad6c` | FxInfoEmWeather_c::FxInfoEmWeather_c | FxInfoEmWeather_c | READ | No |
| `0x53a548` | FxInfoManager_c::AddFxInfo | FxInfoManager_c | READ | No |
| `0x53c750` | FxInfoEmWeather_c::~FxInfoEmWeather_c | FxInfoEmWeather_c | READ | No |
| `0x53c730` | FxInfoEmWeather_c::~FxInfoEmWeather_c | FxInfoEmWeather_c | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92c548` | — | — | — | DATA | No |
