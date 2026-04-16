# Global `PTR_GetDatabase_00940ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x940ce0` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `f4 7a 38 00 00 00 00 00`

**Decoded Value:** `00387af4`

### C-like Declaration

```c
// Global Variable: PTR_GetDatabase_00940ce0
// Address:  0x940ce0
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): f4 7a 38 00 00 00 00 00
// Decoded value:   00387af4

pointer PTR_GetDatabase_00940ce0 = 00387af4;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31f864` | TextureDatabaseRuntime::GetDatabase | TextureDatabaseRuntime | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x387af4` | TextureDatabaseRuntime::GetDatabase | — | — | DATA | No |
