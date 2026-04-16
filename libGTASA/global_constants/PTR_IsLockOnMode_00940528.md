# Global `PTR_IsLockOnMode_00940528`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940528` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `30 ae 46 00 00 00 00 00`

**Decoded Value:** `0046ae30`

### C-like Declaration

```c
// Global Variable: PTR_IsLockOnMode_00940528
// Address:  0x940528
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 30 ae 46 00 00 00 00 00
// Decoded value:   0046ae30

pointer PTR_IsLockOnMode_00940528 = 0046ae30;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e8f4` | MobileSettings::IsLockOnMode | MobileSettings | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x46ae30` | MobileSettings::IsLockOnMode | — | — | DATA | No |
