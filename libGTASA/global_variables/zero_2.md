# Global `zero`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9919b0` |
| **Type** | `undefined1` |
| **Section** | `.bss` |
| **Block Flags** | `rw` |
| **Initialized** | No |
| **Size** | 1 bytes |

## Comments


**Plate Comment:** guard variable for EmuShader::Select(bool)::zero

**Memory Block Comment:** SHT_NOBITS  [0x88f8c0 - 0xd3de8f]

## Value & Representation

### C-like Declaration

```c
// Global Variable: zero
// Address:  0x9919b0
// Type:     undefined1
// Size:     1 bytes
// Section:  .bss
// Initialized: No (BSS)


undefined1 zero;  // uninitialized / value not decoded
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 3 | **Outgoing:** 0

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x353874` | EmuShader::Select | EmuShader | READ | No |
| `0x353880` | EmuShader::Select | EmuShader | PARAM | No |
| `0x35389c` | EmuShader::Select | EmuShader | PARAM | No |
