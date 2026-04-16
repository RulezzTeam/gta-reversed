# Global `ScreenMult`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98dff4` |
| **Type** | `float` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 4 bytes |

## Comments

**EOL Comment:** Coronas.h:107

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `00 00 80 3f`

**Decoded Value:** `1`

### C-like Declaration

```c
// Global Variable: ScreenMult
// Address:  0x98dff4
// Type:     float
// Size:     4 bytes
// Section:  .data
// Initialized: Yes
// Comment:  Coronas.h:107

// Raw bytes (hex): 00 00 80 3f
// Decoded value:   1

float ScreenMult = 1;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 6 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94ed78` | — | — | DATA | No |
| `0x7c5ba8` | CRegisteredCorona::Update | CRegisteredCorona | READ | No |
| `0x7c5bc0` | CRegisteredCorona::Update | CRegisteredCorona | WRITE | No |
| `0x7c5c04` | CCoronas::Update | CCoronas | READ | No |
| `0x7c5c38` | CCoronas::Update | CCoronas | WRITE | No |
