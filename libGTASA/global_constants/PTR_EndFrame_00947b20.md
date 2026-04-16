# Global `PTR_EndFrame_00947b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x947b20` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `00 74 5d 00 00 00 00 00`

**Decoded Value:** `005d7400`

### C-like Declaration

```c
// Global Variable: PTR_EndFrame_00947b20
// Address:  0x947b20
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 00 74 5d 00 00 00 00 00
// Decoded value:   005d7400

pointer PTR_EndFrame_00947b20 = 005d7400;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x32d4e4` | CLoadMonitor::EndFrame | CLoadMonitor | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7400` | CLoadMonitor::EndFrame | — | — | DATA | No |
