# Global `PTR_Shutdown_00943240`

| Property | Value |
| -------- | ----- |
| **Address** | `0x943240` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `b4 70 7c 00 00 00 00 00`

**Decoded Value:** `007c70b4`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_00943240
// Address:  0x943240
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): b4 70 7c 00 00 00 00 00
// Decoded value:   007c70b4

pointer PTR_Shutdown_00943240 = 007c70b4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x324324` | CCoronas::Shutdown | CCoronas | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7c70b4` | CCoronas::Shutdown | — | — | DATA | No |
