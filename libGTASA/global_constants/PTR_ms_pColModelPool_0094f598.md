# Global `PTR_ms_pColModelPool_0094f598`

| Property | Value |
| -------- | ----- |
| **Address** | `0x94f598` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `e0 3b cc 00 00 00 00 00`

**Decoded Value:** `00cc3be0`

### C-like Declaration

```c
// Global Variable: PTR_ms_pColModelPool_0094f598
// Address:  0x94f598
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): e0 3b cc 00 00 00 00 00
// Decoded value:   00cc3be0

pointer PTR_ms_pColModelPool_0094f598 = 00cc3be0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x5f2014` | CPools::ShutDown | CPools | READ | No |
| `0x651200` | CColAccel::startCache | CColAccel | READ | No |
| `0x5f18d8` | CPools::Initialise | CPools | READ | No |
| `0x4a474c` | CColModel::operator_new | CColModel | READ | No |
| `0x4a47d0` | CColModel::operator_delete | CColModel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3be0` | — | — | — | DATA | No |
