# Struct `CJoySticks`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/win.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CJoySticks::CJoySticks` |

Related class-like documentation: [`CJoySticks`](CJoySticks.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CJoySticks` | `0x80a7d4` | No | [`function doc`](../functions/CJoySticks_CJoySticks_0x80a7d4.md) |
| `ClearJoyInfo` | `0x80a7f0` | No | [`function doc`](../functions/CJoySticks_ClearJoyInfo_0x80a7f0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CJoySticks`](CJoySticks.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CJoySticks`](CJoySticks.md) |
| `param_type` | [`ClearJoyInfo`](../types_funcdefs/ClearJoyInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | JoyStickNum | JoyStruct[2] | 32 |  |  |

## References: `CJoySticks`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x887cd8` | — | — | INDIRECTION | Yes |
| `0x910a10` | — | — | DATA | Yes |
