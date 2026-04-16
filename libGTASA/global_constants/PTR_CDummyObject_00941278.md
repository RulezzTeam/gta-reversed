# Global `PTR_CDummyObject_00941278`

| Property | Value |
| -------- | ----- |
| **Address** | `0x941278` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec b1 63 00 00 00 00 00`

**Decoded Value:** `0063b1ec`

### C-like Declaration

```c
// Global Variable: PTR_CDummyObject_00941278
// Address:  0x941278
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec b1 63 00 00 00 00 00
// Decoded value:   0063b1ec

pointer PTR_CDummyObject_00941278 = 0063b1ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x320394` | CDummyObject::CDummyObject | CDummyObject | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x63b1ec` | CDummyObject::CDummyObject | — | — | DATA | No |
