# Global `PTR_~OALBuffer_00924e50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x924e50` |
| **Type** | `pointer` |
| **Section** | `.data.rel.ro` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x821e20 - 0x83d57f]

## Value & Representation

**Hex Dump:** `ec 9f 43 00 00 00 00 00`

**Decoded Value:** `00439fec`

### C-like Declaration

```c
// Global Variable: PTR_~OALBuffer_00924e50
// Address:  0x924e50
// Type:     pointer
// Size:     8 bytes
// Section:  .data.rel.ro
// Initialized: Yes

// Raw bytes (hex): ec 9f 43 00 00 00 00 00
// Decoded value:   00439fec

pointer PTR_~OALBuffer_00924e50 = 00439fec;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 5 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43a090` | OALBuffer::~OALBuffer | OALBuffer | DATA | No |
| `0x43a4d4` | OALSource::SetData | OALSource | DATA | No |
| `0x439e40` | OALBuffer::OALBuffer | OALBuffer | DATA | No |
| `0x439ef8` | OALBuffer::OALBuffer | OALBuffer | DATA | No |
| `0x43a010` | OALBuffer::~OALBuffer | OALBuffer | DATA | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x439fec` | OALBuffer::~OALBuffer | — | — | DATA | No |
