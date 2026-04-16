# Global `PTR_vtable_00951af0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951af0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `10 f7 92 00 00 00 00 00`

**Decoded Value:** `0092f710`

### C-like Declaration

```c
// Global Variable: PTR_vtable_00951af0
// Address:  0x951af0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 10 f7 92 00 00 00 00 00
// Decoded value:   0092f710

pointer PTR_vtable_00951af0 = 0092f710;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x584f84` | CAEStaticChannel::~CAEStaticChannel | CAEStaticChannel | READ | No |
| `0x584f4c` | CAEStaticChannel::CAEStaticChannel | CAEStaticChannel | READ | No |
| `0x584fd8` | CAEStaticChannel::~CAEStaticChannel | CAEStaticChannel | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x92f710` | — | — | — | DATA | No |
