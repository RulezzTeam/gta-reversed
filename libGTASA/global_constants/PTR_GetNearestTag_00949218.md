# Global `PTR_GetNearestTag_00949218`

| Property | Value |
| -------- | ----- |
| **Address** | `0x949218` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `48 12 53 00 00 00 00 00`

**Decoded Value:** `00531248`

### C-like Declaration

```c
// Global Variable: PTR_GetNearestTag_00949218
// Address:  0x949218
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 48 12 53 00 00 00 00 00
// Decoded value:   00531248

pointer PTR_GetNearestTag_00949218 = 00531248;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x3302d4` | CTagManager::GetNearestTag | CTagManager | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x531248` | CTagManager::GetNearestTag | — | — | DATA | No |
