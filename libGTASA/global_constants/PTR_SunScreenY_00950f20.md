# Global `PTR_SunScreenY_00950f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950f20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `6c 6a dc 00 00 00 00 00`

**Decoded Value:** `00dc6a6c`

### C-like Declaration

```c
// Global Variable: PTR_SunScreenY_00950f20
// Address:  0x950f20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 6c 6a dc 00 00 00 00 00
// Decoded value:   00dc6a6c

pointer PTR_SunScreenY_00950f20 = 00dc6a6c;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 2 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7c77fc` | CCoronas::DoSunAndMoon | CCoronas | READ | No |
| `0x7c7814` | CCoronas::DoSunAndMoon | CCoronas | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0xdc6a6c` | — | — | — | DATA | No |
