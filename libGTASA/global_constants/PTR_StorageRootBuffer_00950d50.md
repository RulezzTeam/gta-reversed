# Global `PTR_StorageRootBuffer_00950d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x950d50` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `a8 46 9b 00 00 00 00 00`

**Decoded Value:** `009b46a8`

### C-like Declaration

```c
// Global Variable: PTR_StorageRootBuffer_00950d50
// Address:  0x950d50
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): a8 46 9b 00 00 00 00 00
// Decoded value:   009b46a8

pointer PTR_StorageRootBuffer_00950d50 = 009b46a8;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 10 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x41bc38` | NvFOpen | — | READ | No |
| `0x41bd38` | NvFOpen | — | READ | No |
| `0x41bd54` | NvFOpen | — | READ | No |
| `0x41bcec` | NvFOpen | — | READ | No |
| `0x41b8b0` | OS_FileOpen | — | READ | No |
| `0x41b8d4` | OS_FileOpen | — | READ | No |
| `0x41e718` | NvUtilInit | — | READ | No |
| `0x41cac4` | OS_FileGetDate | — | READ | No |
| `0x41caec` | OS_FileGetDate | — | READ | No |
| `0x41cbc4` | OS_FileListUserFiles | — | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9b46a8` | — | — | — | DATA | No |
