# Global `PTR_aGlassPanes_0094a7c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94a7c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 1c de 00 00 00 00 00`

**Decoded Value:** `00de1c88`

### C-like Declaration

```c
// Global Variable: PTR_aGlassPanes_0094a7c0
// Address:  0x94a7c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 1c de 00 00 00 00 00
// Decoded value:   00de1c88

pointer PTR_aGlassPanes_0094a7c0 = 00de1c88;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 7 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x339250` | __cxx_global_array_dtor | — | READ | No |
| `0x3393f0` | _GLOBAL__sub_I_glass.cpp | — | READ | No |
| `0x7d0f10` | CGlass::FindFreePane | CGlass | READ | No |
| `0x7d112c` | CGlass::GeneratePanesForWindow | CGlass | READ | No |
| `0x7d0214` | CGlass::Init | CGlass | READ | No |
| `0x7d033c` | CGlass::Update | CGlass | READ | No |
| `0x7d067c` | CGlass::Render | CGlass | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xde1c88` | — | — | — | DATA | No |
