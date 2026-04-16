# Global `PTR_~CCamera_00951760`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951760` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `78 4b 5b 00 00 00 00 00`

**Decoded Value:** `005b4b78`

### C-like Declaration

```c
// Global Variable: PTR_~CCamera_00951760
// Address:  0x951760
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 78 4b 5b 00 00 00 00 00
// Decoded value:   005b4b78

pointer PTR_~CCamera_00951760 = 005b4b78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x334a24` | _GLOBAL__sub_I_Camera.cpp | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5b4b78` | CCamera::~CCamera | — | — | DATA | No |
