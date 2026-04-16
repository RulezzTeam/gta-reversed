# Global `PTR_~CCamera_0092f9a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x92f9a0` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `78 4b 5b 00 00 00 00 00`

**Decoded Value:** `005b4b78`

### C-like Declaration

```c
// Global Variable: PTR_~CCamera_0092f9a0
// Address:  0x92f9a0
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): 78 4b 5b 00 00 00 00 00
// Decoded value:   005b4b78

pointer PTR_~CCamera_0092f9a0 = 005b4b78;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5b4a0c` | CCamera::CCamera | CCamera | DATA | No |
| `0x5b4b9c` | CCamera::~CCamera | CCamera | DATA | No |
| `0x5b4c00` | CCamera::~CCamera | CCamera | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5b4b78` | CCamera::~CCamera | — | — | DATA | No |
