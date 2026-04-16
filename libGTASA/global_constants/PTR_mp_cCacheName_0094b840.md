# Global `PTR_mp_cCacheName_0094b840`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94b840` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b0 b7 98 00 00 00 00 00`

**Decoded Value:** `0098b7b0`

### C-like Declaration

```c
// Global Variable: PTR_mp_cCacheName_0094b840
// Address:  0x94b840
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b0 b7 98 00 00 00 00 00
// Decoded value:   0098b7b0

pointer PTR_mp_cCacheName_0094b840 = 0098b7b0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x651294` | CColAccel::startCache | CColAccel | READ | No |
| `0x65155c` | CColAccel::endCache | CColAccel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x98b7b0` | — | — | — | DATA | No |
