# Global `PTR_LoadAllRemainingIpls_00945430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x945430` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `dc d0 43 00 00 00 00 00`

**Decoded Value:** `0043d0dc`

### C-like Declaration

```c
// Global Variable: PTR_LoadAllRemainingIpls_00945430
// Address:  0x945430
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): dc d0 43 00 00 00 00 00
// Decoded value:   0043d0dc

pointer PTR_LoadAllRemainingIpls_00945430 = 0043d0dc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x328704` | CIplStore::LoadAllRemainingIpls | CIplStore | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x43d0dc` | CIplStore::LoadAllRemainingIpls | — | — | DATA | No |
