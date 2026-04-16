# Struct `_EXCEPTION_POINTERS`

| Property | Value |
| -------- | ----- |
| **Category** | `/excpt.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables: [references.md](references.md) (if generated).

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | `PEXCEPTION_RECORD` |
| `struct_field` | `PCONTEXT` |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | `PTOP_LEVEL_EXCEPTION_FILTER` |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ExceptionRecord | PEXCEPTION_RECORD | 4 |  |  |
| 0x4 | ContextRecord | PCONTEXT | 4 |  |  |
