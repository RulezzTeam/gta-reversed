# Global `PTR_LoadCollisionFileFirstTime_00945f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945f40` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `c0 70 65 00 00 00 00 00`

**Decoded Value:** `006570c0`

### C-like Declaration

```c
// Global Variable: PTR_LoadCollisionFileFirstTime_00945f40
// Address:  0x945f40
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): c0 70 65 00 00 00 00 00
// Decoded value:   006570c0

pointer PTR_LoadCollisionFileFirstTime_00945f40 = 006570c0;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x329d24` | CFileLoader::LoadCollisionFileFirstTime | CFileLoader | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x6570c0` | CFileLoader::LoadCollisionFileFirstTime | — | — | DATA | No |
