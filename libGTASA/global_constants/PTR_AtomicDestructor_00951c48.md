# Global `PTR_AtomicDestructor_00951c48`

| Property | Value |
| -------- | ----- |
| **Address** | `0x951c48` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `fc 93 7f 00 00 00 00 00`

**Decoded Value:** `007f93fc`

### C-like Declaration

```c
// Global Variable: PTR_AtomicDestructor_00951c48
// Address:  0x951c48
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): fc 93 7f 00 00 00 00 00
// Decoded value:   007f93fc

pointer PTR_AtomicDestructor_00951c48 = 007f93fc;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 1 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x7f9498` | CVisibilityPlugins::PluginAttach | CVisibilityPlugins | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x7f93fc` | CVisibilityPlugins::AtomicDestructor | — | — | DATA | No |
