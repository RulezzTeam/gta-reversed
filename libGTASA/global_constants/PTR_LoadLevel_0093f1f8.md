# Global `PTR_LoadLevel_0093f1f8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x93f1f8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 1c 65 00 00 00 00 00`

**Decoded Value:** `00651cec`

### C-like Declaration

```c
// Global Variable: PTR_LoadLevel_0093f1f8
// Address:  0x93f1f8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 1c 65 00 00 00 00 00
// Decoded value:   00651cec

pointer PTR_LoadLevel_0093f1f8 = 00651cec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31c294` | CFileLoader::LoadLevel | CFileLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x651cec` | CFileLoader::LoadLevel | — | — | DATA | No |
