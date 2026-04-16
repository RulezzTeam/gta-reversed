# Global `mp_cCacheName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x98b7b0` |
| **Type** | `char *` |
| **Section** | `.data` |
| **Block Flags** | `rw` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments

**EOL Comment:** ColAccel.h:112

**Memory Block Comment:** SHT_PROGBITS  [0x852000 - 0x88f890]

## Value & Representation

**Hex Dump:** `65 75 85 00 00 00 00 00`

**Decoded Value:** `00857565`

### C-like Declaration

```c
// Global Variable: mp_cCacheName
// Address:  0x98b7b0
// Type:     char *
// Size:     8 bytes
// Section:  .data
// Initialized: Yes
// Comment:  ColAccel.h:112

// Raw bytes (hex): 65 75 85 00 00 00 00 00
// Decoded value:   00857565

const char* mp_cCacheName = "00857565";
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 4 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b840` | — | — | DATA | No |
| `0x6512a4` | CColAccel::startCache | CColAccel | READ | No |
| `0x651560` | CColAccel::endCache | CColAccel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x857565` | — | — | — | DATA | No |
