# Global `PTR_PopBoot_009442c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9442c0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a0 fb 77 00 00 00 00 00`

**Decoded Value:** `0077fba0`

### C-like Declaration

```c
// Global Variable: PTR_PopBoot_009442c0
// Address:  0x9442c0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a0 fb 77 00 00 00 00 00
// Decoded value:   0077fba0

pointer PTR_PopBoot_009442c0 = 0077fba0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x326424` | CAutomobile::PopBoot | CAutomobile | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x77fba0` | CAutomobile::PopBoot | — | — | DATA | No |
