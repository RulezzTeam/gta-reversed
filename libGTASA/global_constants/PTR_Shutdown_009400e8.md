# Global `PTR_Shutdown_009400e8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9400e8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `ec 57 7a 00 00 00 00 00`

**Decoded Value:** `007a57ec`

### C-like Declaration

```c
// Global Variable: PTR_Shutdown_009400e8
// Address:  0x9400e8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): ec 57 7a 00 00 00 00 00
// Decoded value:   007a57ec

pointer PTR_Shutdown_009400e8 = 007a57ec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x31e074` | CVehicle::Shutdown | CVehicle | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7a57ec` | CVehicle::Shutdown | — | — | DATA | No |
