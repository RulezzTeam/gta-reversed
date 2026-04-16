# Global `PTR_livingCount_009512d8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x9512d8` |
| **Type** | `pointer` |
| **Section** | `.got` |
| **Block Flags** | `r` |
| **Initialized** | Yes |
| **Size** | 8 bytes |

## Comments


**Memory Block Comment:** SHT_PROGBITS  [0x83d7f0 - 0x851fff]

## Value & Representation

**Hex Dump:** `88 e3 9b 00 00 00 00 00`

**Decoded Value:** `009be388`

### C-like Declaration

```c
// Global Variable: PTR_livingCount_009512d8
// Address:  0x9512d8
// Type:     pointer
// Size:     8 bytes
// Section:  .got
// Initialized: Yes

// Raw bytes (hex): 88 e3 9b 00 00 00 00 00
// Decoded value:   009be388

pointer PTR_livingCount_009512d8 = 009be388;
```

## Cross-References (Ghidra Reference Manager)

**Incoming:** 9 | **Outgoing:** 1

| From Address | Function / qualified | Class / namespace | Ref Type | Is Call? |
| --- | --- | --- | --- | --- |
| `0x43aa78` | OALBase::~OALBase | OALBase | READ | No |
| `0x43aaa0` | OALBase::~OALBase | OALBase | READ | No |
| `0x43a0d4` | OALBuffer::~OALBuffer | OALBuffer | READ | No |
| `0x43a0f4` | OALSource::OALSource | OALSource | READ | No |
| `0x43a254` | OALSource::~OALSource | OALSource | READ | No |
| `0x43a4b4` | OALSource::SetData | OALSource | READ | No |
| `0x439e00` | OALBuffer::OALBuffer | OALBuffer | READ | No |
| `0x439eac` | OALBuffer::OALBuffer | OALBuffer | READ | No |
| `0x43a050` | OALBuffer::~OALBuffer | OALBuffer | READ | No |

| To Address | Target | From function | Class / ns | Ref Type | Is Call? |
| --- | --- | --- | --- | --- | --- |
| `0x9be388` | — | — | — | DATA | No |
