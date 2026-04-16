# Global `PTR_GetTexture_009477c8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9477c8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `18 67 38 00 00 00 00 00`

**Decoded Value:** `00386718`

### C-like Declaration

```c
// Global Variable: PTR_GetTexture_009477c8
// Address:  0x9477c8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 18 67 38 00 00 00 00 00
// Decoded value:   00386718

pointer PTR_GetTexture_009477c8 = 00386718;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32ce34` | TextureDatabaseRuntime::GetTexture | TextureDatabaseRuntime | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x386718` | TextureDatabaseRuntime::GetTexture | — | — | DATA | No |
